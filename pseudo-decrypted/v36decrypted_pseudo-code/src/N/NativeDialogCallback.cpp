//
// Group: NativeDialogCallback
// Total functions: 1
//

//----- (00000000006304E0) ----------------------------------------------------
void __fastcall NativeDialogCallback::dialogDismissed(int a1)
{
  int v1; // w10
  __int64 v2; // x8
  unsigned int v3; // w11
  __int64 v4; // x12
  __int64 v5; // x9
  _QWORD *v6; // x19
  int v7; // w10
  unsigned __int64 v8; // x12
  unsigned __int64 v9; // x8
  __int64 v10; // x15
  _OWORD *v11; // x11
  unsigned __int64 v12; // x14
  __int64 v13; // x16
  int v14; // w10
  __int64 v15; // x9
  __int128 v16; // q1
  _QWORD *v17; // x8
  void (__fastcall ***v18)(_QWORD); // x0

  v1 = HIDWORD(qword_11EFFC8);
  v2 = 0;
  v3 = -2;
  v4 = g_listeners + 8LL * SHIDWORD(qword_11EFFC8);
  v5 = -v4;
  while ( SHIDWORD(qword_11EFFC8) + v2 >= 1 )
  {
    v6 = *(v4 + 8 * v2 - 8);
    v5 += 8;
    --v2;
    ++v3;
    if ( *v6 == a1 )
    {
      --HIDWORD(qword_11EFFC8);
      if ( v1 > v1 + v2 + 1 )
      {
        v7 = ~v2;
        if ( ~v2 >= 1 )
        {
          v8 = (-2 - v2) + 1LL;
          if ( v8 <= 3 )
          {
            v9 = -v5;
            goto LABEL_12;
          }
          v10 = v3;
          v11 = (16 - v5);
          v12 = (v10 + 1) >> 2;
          v13 = (-2 - v2) + 1LL;
          v14 = -4 - 4 * v12 - v2;
          v9 = 32 * v12 - v5;
          v7 = v14 + 3;
          v15 = v13 & 0x1FFFFFFFCLL;
          do
          {
            v16 = *(v11 + 8);
            v15 -= 4;
            *(v11 - 1) = *(v11 - 8);
            *v11 = v16;
            v11 += 2;
          }
          while ( v15 );
          if ( v8 != (v8 & 0x1FFFFFFFCLL) )
          {
LABEL_12:
            v17 = (v9 + 8);
            do
            {
              --v7;
              *(v17 - 1) = *v17;
              ++v17;
            }
            while ( v7 > 0 );
          }
        }
      }
      v18 = v6[1];
      if ( v18 )
        (**v18)(v18);
      ___ZdlPv(v6);
      return;
    }
  }
}
// 11EFFC0: using guessed type __int64 g_listeners;
// 11EFFC8: using guessed type __int64 qword_11EFFC8;
