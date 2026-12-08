//
// Group: Ppmd7z_RangeDec_Init
// Total functions: 1
//

//----- (00000000003EDEE8) ----------------------------------------------------
bool __fastcall _Ppmd7z_RangeDec_Init(__int64 a1)
{
  unsigned __int8 (**v2)(void); // x0
  int v4; // w21
  unsigned __int8 v5; // w0
  __int64 (__fastcall **v6)(_QWORD); // x8
  int v7; // w20
  unsigned __int8 v8; // w0
  __int64 (__fastcall **v9)(_QWORD); // x8
  int v10; // w21
  unsigned __int8 v11; // w0
  unsigned __int8 (__fastcall **v12)(_QWORD); // x8
  int v13; // w20
  int v14; // w0

  v2 = *(a1 + 32);
  *(a1 + 24) = 0xFFFFFFFFLL;
  if ( (*v2)() )
    return 0;
  v4 = *(a1 + 28);
  v5 = (**(a1 + 32))();
  v6 = *(a1 + 32);
  v7 = v5 | (v4 << 8);
  *(a1 + 28) = v7;
  v8 = (*v6)(v6);
  v9 = *(a1 + 32);
  v10 = v8 | (v7 << 8);
  *(a1 + 28) = v10;
  v11 = (*v9)(v9);
  v12 = *(a1 + 32);
  v13 = v11 | (v10 << 8);
  *(a1 + 28) = v13;
  v14 = (*v12)(v12) | (v13 << 8);
  *(a1 + 28) = v14;
  return v14 != -1;
}
