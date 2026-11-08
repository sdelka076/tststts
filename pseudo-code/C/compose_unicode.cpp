//
// Group: compose_unicode
// Total functions: 1
//

//----- (00000000008E2118) ----------------------------------------------------
bool __fastcall compose_unicode(__int64 a1, int a2, int a3, _DWORD *a4)
{
  __int64 v4; // x8
  _BOOL8 result; // x0

  v4 = *(a1 + 24);
  result = 0;
  *a4 = 0;
  if ( a2 )
  {
    if ( a3 )
      return (*(v4 + 136))(v4) != 0;
  }
  return result;
}
