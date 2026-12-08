//
// Group: set_addresses
// Total functions: 1
//

//----- (0000000000196938) ----------------------------------------------------
__int64 __fastcall set_addresses(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4)
{
  int v4; // w8
  _WORD *v8; // x22
  _WORD *v9; // x0
  __int64 v10; // x3
  __int64 v12; // x0

  v4 = *a2;
  if ( v4 == 10 )
  {
    v12 = ___Znwm(0x1Cu);
    *v12 = 10;
    v8 = v12;
    v10 = 20;
    *(v12 + 24) = *(a2 + 1);
    v9 = (v12 + 8);
    goto LABEL_5;
  }
  if ( v4 == 2 )
  {
    v8 = ___Znwm(0x10u);
    *v8 = 2;
    v9 = v8 + 2;
    v10 = 12;
LABEL_5:
    ____memcpy_chk(v9, a3, a4, v10);
    *(a1 + 24) = v8;
    return 0;
  }
  return 0xFFFFFFFFLL;
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
