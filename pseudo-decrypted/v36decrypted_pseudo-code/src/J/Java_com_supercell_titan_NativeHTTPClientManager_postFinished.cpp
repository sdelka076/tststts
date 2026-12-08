//
// Group: Java_com_supercell_titan_NativeHTTPClientManager_postFinished
// Total functions: 1
//

//----- (00000000009536A8) ----------------------------------------------------
__int64 __fastcall _Java_com_supercell_titan_NativeHTTPClientManager_postFinished(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        __int64 a5,
        int a6)
{
  __int64 result; // x0
  __int64 v12; // x23
  unsigned int v13; // w3

  if ( !a5 )
    return NativeHTTPClientCallback::postFinished(a3 != 0, a4, 0, 0, a6);
  result = (*(*a1 + 1472LL))(a1, a5, 0);
  if ( result )
  {
    v12 = result;
    v13 = (*(*a1 + 1368LL))(a1, a5);
    NativeHTTPClientCallback::postFinished(a3 != 0, a4, v12, v13, a6);
    return (*(*a1 + 1536LL))(a1, a5, v12, 2);
  }
  return result;
}
