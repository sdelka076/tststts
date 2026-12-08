//
// Group: u_strCompare_58
// Total functions: 1
//

//----- (00000000002659CC) ----------------------------------------------------
__int64 __fastcall _u_strCompare_58(char *a1, unsigned __int64 a2, char *a3, unsigned __int64 a4, char a5)
{
  if ( a1 && a2 >= -1 && a3 && a4 >= -1 )
    return _uprv_strCompare_58(a1, a2, a3, a4, 0, a5);
  else
    return 0;
}
