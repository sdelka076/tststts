//
// Group: NativeHTTPClientCallback
// Total functions: 2
//

//----- (000000000051EFA4) ----------------------------------------------------
__int64 __fastcall NativeHTTPClientCallback::getFinished(__int64 result, int a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 v5; // x8
  _QWORD *i; // x9
  _DWORD *v7; // x20
  __int64 v8; // x19
  int v9; // w8
  __int64 v10; // x1
  __int64 (__fastcall *v11)(__int64, __int64); // x2

  v5 = SHIDWORD(qword_11FBCE0);
  if ( SHIDWORD(qword_11FBCE0) >= 1 )
  {
    for ( i = g_connections; ; ++i )
    {
      v7 = *i;
      if ( **i == a2 )
        break;
      if ( !--v5 )
        return result;
    }
    if ( v7 )
    {
      v8 = *(v7 + 4);
      v9 = (result & 1) != 0 ? 2 : 3;
      v7[1] = v9;
      v7[16] = a5;
      if ( v8 )
      {
        *(v7 + 4) = 0;
        if ( (result & 1) != 0 )
        {
          if ( v7[2] == 3 )
            (*(*v8 + 8LL))(v8, a3, a4);
          v10 = *(v7 + 7);
          v11 = *(*v8 + 16LL);
        }
        else
        {
          v10 = *(v7 + 7);
          v11 = *(*v8 + 24LL);
        }
        return v11(v8, v10);
      }
    }
  }
  return result;
}
// 11FBCD8: using guessed type __int64 g_connections;
// 11FBCE0: using guessed type __int64 qword_11FBCE0;

//----- (00000000005918A8) ----------------------------------------------------
__int64 __fastcall NativeHTTPClientCallback::postFinished(__int64 result, int a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 v5; // x8
  _QWORD *i; // x9
  _DWORD *v7; // x10
  bool v8; // zf
  int v9; // w8

  v5 = SHIDWORD(qword_11FBCE0);
  if ( SHIDWORD(qword_11FBCE0) >= 1 )
  {
    for ( i = g_connections; ; ++i )
    {
      v7 = *i;
      if ( **i == a2 )
        break;
      if ( !--v5 )
        return result;
    }
    if ( v7 )
    {
      v8 = (result & 1) == 0;
      result = *(v7 + 4);
      if ( v8 )
        v9 = 3;
      else
        v9 = 2;
      v7[1] = v9;
      v7[16] = a5;
      if ( result )
      {
        *(v7 + 4) = 0;
        return (**result)(result, a3, a4);
      }
    }
  }
  return result;
}
// 11FBCD8: using guessed type __int64 g_connections;
// 11FBCE0: using guessed type __int64 qword_11FBCE0;
