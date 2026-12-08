//
// Group: lang_compare_first_component
// Total functions: 1
//

//----- (00000000003AD324) ----------------------------------------------------
__int64 __fastcall lang_compare_first_component(const char *a1, const char *a2)
{
  char *v4; // x0
  unsigned int v5; // w21
  char *v6; // x0
  unsigned int v7; // w0
  unsigned int v8; // w8

  v4 = __strchr(a1, 45);
  if ( v4 )
    v5 = v4 - a1;
  else
    v5 = __strlen(a1);
  v6 = __strchr(a2, 45);
  if ( v6 )
    v7 = v6 - a2;
  else
    v7 = __strlen(a2);
  if ( v5 <= v7 )
    v8 = v7;
  else
    v8 = v5;
  return __strncmp(a1, a2, v8);
}
