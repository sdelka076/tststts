//
// Group: utrie_getData_58
// Total functions: 1
//

//----- (000000000088865C) ----------------------------------------------------
__int64 __fastcall _utrie_getData_58(__int64 a1, _DWORD *a2)
{
  __int64 result; // x0
  _DWORD *v4; // x8

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v4 = (a1 + 139264);
      *a2 = v4[5];
      return *v4;
    }
  }
  return result;
}
