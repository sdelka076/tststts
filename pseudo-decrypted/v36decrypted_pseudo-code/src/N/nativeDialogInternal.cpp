//
// Group: nativeDialogInternal
// Total functions: 1
//

//----- (00000000006ACCC4) ----------------------------------------------------
void __fastcall nativeDialogInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v7; // w0
  int v8; // w21
  __int64 v9; // x0
  int v10; // w9
  int v11; // w22
  __int64 v12; // x19
  int v13; // w23
  __int64 v14; // x0
  unsigned __int64 v15; // x0
  void *v16; // x8
  __int64 v17; // x13
  __int64 v18; // x20
  __int64 v19; // x12
  int v20; // w9
  __int64 *v21; // x10
  _QWORD *v22; // x11
  __int64 v23; // x9
  bool v24; // cc
  __int64 v25; // x11
  _OWORD *v26; // x14
  __int128 *v27; // x15
  __int64 v28; // x16
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // t1

  v7 = titan::com::supercell::titan::NativeDialogManager::ShowDialog(a2, a3, a4, a5, a6);
  if ( a1 )
  {
    v8 = v7;
    v9 = ___Znwm(0x10u);
    v10 = qword_11EFFC8;
    v11 = HIDWORD(qword_11EFFC8);
    *v9 = v8;
    v12 = v9;
    *(v9 + 8) = a1;
    if ( v11 == v10 )
    {
      v13 = 2 * v11 ? 2 * v11 : 5;
      if ( v11 < v13 )
      {
        if ( v13 >> 61 )
          v14 = -1;
        else
          v14 = 8LL * v13;
        v15 = ___Znam(v14);
        v16 = g_listeners;
        v17 = (v11 - 1);
        v18 = v15;
        if ( v11 >= 1 )
        {
          v19 = v17 + 1;
          v20 = v11;
          v21 = g_listeners;
          v22 = v15;
          if ( (v17 + 1) < 4 )
            goto LABEL_24;
          v23 = 8 * v17 + 8;
          if ( v15 < g_listeners + v23 )
          {
            v24 = v15 + v23 > g_listeners;
            v20 = v11;
            v21 = g_listeners;
            v22 = v15;
            if ( v24 )
              goto LABEL_24;
          }
          v25 = 8 * (v19 & 0x1FFFFFFFCLL);
          v26 = (v15 + 16);
          v20 = v11 - (v19 & 0xFFFFFFFC);
          v21 = (g_listeners + v25);
          v22 = (v15 + v25);
          v27 = (g_listeners + 16);
          v28 = v19 & 0x1FFFFFFFCLL;
          do
          {
            v29 = *(v27 - 1);
            v30 = *v27;
            v28 -= 4;
            v27 += 2;
            *(v26 - 1) = v29;
            *v26 = v30;
            v26 += 2;
          }
          while ( v28 );
          if ( v19 != (v19 & 0x1FFFFFFFCLL) )
          {
LABEL_24:
            do
            {
              v31 = *v21++;
              --v20;
              *v22++ = v31;
            }
            while ( v20 > 0 );
          }
        }
        if ( v16 )
        {
          ___ZdaPv(v16);
          v11 = HIDWORD(qword_11EFFC8);
        }
        g_listeners = v18;
        LODWORD(qword_11EFFC8) = v13;
      }
    }
    HIDWORD(qword_11EFFC8) = v11 + 1;
    *(g_listeners + 8LL * v11) = v12;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EFFC0: using guessed type __int64 g_listeners;
// 11EFFC8: using guessed type __int64 qword_11EFFC8;
