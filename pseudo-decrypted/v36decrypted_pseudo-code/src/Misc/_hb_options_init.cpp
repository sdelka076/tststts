//
// Group: _hb_options_init
// Total functions: 1
//

//----- (00000000001A7B40) ----------------------------------------------------
char *_hb_options_init()
{
  char *result; // x0
  char v1; // w19

  result = __getenv("HB_OPTIONS");
  v1 = 1;
  if ( result )
  {
    result = __strstr(result, "uniscribe-bug-compatible");
    v1 = (2 * (result != 0)) | 1;
  }
  hb_options = v1;
  unk_120A703 = 0;
  unk_120A701 = 0;
  return result;
}
