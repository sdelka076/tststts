//
// Group: sub_4FE00C
// Total functions: 1
//

//----- (00000000004FE00C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __usercall _sub_4FE00C(__int64 a1@<X8>)
{
  __int64 v1; // x10
  unsigned __int8 *v2; // x11
  __int64 v3; // x12
  __int64 v4; // x19
  __int64 v5; // x23
  _QWORD *v6; // x27
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8

  *(v5 + 344) = v1;
  *(v5 + 328) = v3;
  **(v5 + 888) = a1;
  *(v5 + 944) = v2 + 4;
  v7 = v2[4];
  *(v5 + 912) = v4 + 145512;
  v6[105] = v7;
  *(v5 + 968) = v2 + 5;
  v8 = v2[5];
  *(v5 + 936) = v4 + 145520;
  v6[106] = v8;
  *(v5 + 992) = v2 + 6;
  v9 = v2[6];
  *(v5 + 960) = v4 + 145528;
  v6[107] = v9;
  *(v5 + 1016) = v2 + 7;
  *(v5 + 592) = v4 + 145536;
  JUMPOUT(0x4FD43C);
}
// 4FE010: positive sp value 8 has been found
// 4FE084: control flows out of bounds to 4FD43C
// 4FE010: variable 'v1' is possibly undefined
// 4FE010: variable 'v5' is possibly undefined
// 4FE014: variable 'v3' is possibly undefined
// 4FE020: variable 'v2' is possibly undefined
// 4FE034: variable 'v4' is possibly undefined
// 4FE03C: variable 'v6' is possibly undefined
