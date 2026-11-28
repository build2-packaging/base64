#include <string.h>

#include <libbase64.h>

#undef NDEBUG
#include <assert.h>

int
main (void)
{
  static const char src[] = "Hello, World!";
  static const char b64[] = "SGVsbG8sIFdvcmxkIQ==";

  char enc[64];
  char dec[64];
  size_t enc_len;
  size_t dec_len;

  /* Encode and compare against the known-good result.
   */
  base64_encode (src, strlen (src), enc, &enc_len, 0);
  assert (enc_len == strlen (b64));
  assert (strncmp (enc, b64, enc_len) == 0);

  /* Decode back and compare against the original input.
   */
  assert (base64_decode (enc, enc_len, dec, &dec_len, 0) == 1);
  assert (dec_len == strlen (src));
  assert (strncmp (dec, src, dec_len) == 0);

  /* Exercise the streaming API as well, one byte at a time.
   */
  {
    struct base64_state state;
    char sdec[64];
    size_t sdec_len = 0;
    size_t n;
    size_t i;

    base64_stream_decode_init (&state, 0);
    for (i = 0; i < enc_len; ++i)
      {
        assert (base64_stream_decode (&state, enc + i, 1, sdec + sdec_len, &n) == 1);
        sdec_len += n;
      }
    assert (sdec_len == strlen (src));
    assert (strncmp (sdec, src, sdec_len) == 0);
  }

  return 0;
}
