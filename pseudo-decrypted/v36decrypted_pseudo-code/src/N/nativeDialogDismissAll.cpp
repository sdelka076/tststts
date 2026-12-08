//
// Group: nativeDialogDismissAll
// Total functions: 1
//

//----- (0000000000634204) ----------------------------------------------------
void nativeDialogDismissAll()
{
  int v0; // w9
  __int64 v1; // x21
  int v2; // w22
  int v3; // w20
  __int64 v4; // x23
  int i; // w25
  int v6; // w11
  void **v7; // x10
  void *v8; // x0
  int v9; // w8
  unsigned __int64 v10; // x11
  __int64 v11; // x9
  _OWORD *v12; // x12
  __int128 v13; // q1
  _QWORD *v14; // x9

  v0 = HIDWORD(qword_11EFFC8);
  if ( SHIDWORD(qword_11EFFC8) >= 1 )
  {
    v1 = SHIDWORD(qword_11EFFC8);
    v2 = ~HIDWORD(qword_11EFFC8);
    v3 = 0;
    v4 = SHIDWORD(qword_11EFFC8) + 1LL;
    for ( i = ~HIDWORD(qword_11EFFC8); ; ++i )
    {
      v6 = v1--;
      v7 = (g_listeners + 8 * v1);
      v8 = *v7;
      HIDWORD(qword_11EFFC8) = v0 - 1;
      if ( v0 > v6 )
      {
        v9 = v0 - 1 - v1;
        if ( v9 >= 1 )
        {
          v10 = (v0 + v3 + v2) + 1LL;
          if ( v10 < 4 )
            goto LABEL_9;
          v9 -= v10 & 0xFFFFFFFC;
          v7 += v10 & 0x1FFFFFFFCLL;
          v11 = ((v0 + i) + 1LL) & 0x1FFFFFFFCLL;
          v12 = (g_listeners + 8 * v4);
          do
          {
            v13 = *(v12 + 8);
            v11 -= 4;
            *(v12 - 1) = *(v12 - 8);
            *v12 = v13;
            v12 += 2;
          }
          while ( v11 );
          if ( v10 != (v10 & 0x1FFFFFFFCLL) )
          {
LABEL_9:
            v14 = v7 + 1;
            do
            {
              --v9;
              *(v14 - 1) = *v14;
              ++v14;
            }
            while ( v9 > 0 );
          }
        }
      }
      if ( v8 )
        ___ZdlPv(v8);
      if ( v1 < 1 )
        break;
      v0 = HIDWORD(qword_11EFFC8);
      ++v3;
      --v4;
    }
  }
  titan::com::supercell::titan::NativeDialogManager::nativeDialogDismissAll();
}
// 11EFFC0: using guessed type __int64 g_listeners;
// 11EFFC8: using guessed type __int64 qword_11EFFC8;
