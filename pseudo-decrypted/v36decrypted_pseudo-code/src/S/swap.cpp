//
// Group: swap
// Total functions: 1
//

//----- (000000000053F86C) ----------------------------------------------------
void __fastcall swap(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v5; // x10
  __int64 v6; // x11
  int v7; // w13
  char *v8; // x8
  char *v9; // x9
  char v10; // w11
  char v11; // w11
  char v12; // w11
  int *v13; // x8
  int *v14; // x9
  int v15; // w11
  int v16; // w11
  int v17; // w11
  __int16 *v18; // x8
  __int16 *v19; // x9
  __int16 v20; // w11
  __int16 v21; // w11
  __int16 v22; // w11

  v5 = 4LL * a4;
  v6 = 4LL * a5;
  v7 = *(a1 + v5);
  *(a1 + v5) = *(a1 + v6);
  *(a1 + v6) = v7;
  switch ( a3 )
  {
    case 4:
      v13 = (a2 + 12LL * a4);
      v14 = (a2 + 12LL * a5);
      v15 = *v13;
      *v13 = *v14;
      *v14 = v15;
      v16 = v13[1];
      v13[1] = v14[1];
      v14[1] = v16;
      v17 = v13[2];
      v13[2] = v14[2];
      v14[2] = v17;
      break;
    case 2:
      v18 = (a2 + 6LL * a4);
      v19 = (a2 + 6LL * a5);
      v20 = *v18;
      *v18 = *v19;
      *v19 = v20;
      v21 = v18[1];
      v18[1] = v19[1];
      v19[1] = v21;
      v22 = v18[2];
      v18[2] = v19[2];
      v19[2] = v22;
      break;
    case 1:
      v8 = (a2 + 3LL * a4);
      v9 = (a2 + 3LL * a5);
      v10 = *v8;
      *v8 = *v9;
      *v9 = v10;
      v11 = v8[1];
      v8[1] = v9[1];
      v9[1] = v11;
      v12 = v8[2];
      v8[2] = v9[2];
      v9[2] = v12;
      break;
    default:
      Debugger::error("unsupported index size");
      break;
  }
}
