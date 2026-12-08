//
// Group: stdshared_ptrwendelsteinSpawnBurstComponent
// Total functions: 1
//

//----- (0000000000A487A4) ----------------------------------------------------
_QWORD *__usercall std::shared_ptr<wendelstein::SpawnBurstComponent>::make_shared<wendelstein::SpawnBurstComponent&>@<X0>(
        __int64 a1@<X0>,
        _QWORD *a2@<X8>)
{
  _QWORD *result; // x0
  char v5; // w8
  char *v6; // x24
  _BYTE *v7; // x8
  _BYTE *v8; // x22
  _QWORD *v9; // x20
  signed __int64 v10; // x21
  _QWORD *v11; // x23

  result = ___Znwm(0x40u);
  result[1] = 0;
  result[2] = 0;
  *result = off_D7F5A8;
  v5 = *(a1 + 8);
  result[3] = off_D52930;
  v6 = (result + 3);
  result[6] = 0;
  result[7] = 0;
  result[5] = 0;
  *(result + 32) = v5;
  v8 = *(a1 + 16);
  v7 = *(a1 + 24);
  v9 = result;
  v10 = v7 - v8;
  if ( v7 != v8 )
  {
    if ( (v10 >> 3) >> 61 )
      __abort();
    result = ___Znwm(v10);
    v11 = result;
    v9[5] = result;
    v9[6] = result;
    v9[7] = &result[v10 >> 3];
    if ( v10 >= 1 )
    {
      result = __memcpy(result, v8, v10);
      v11 = (v11 + v10);
    }
    v9[6] = v11;
  }
  *a2 = v6;
  a2[1] = v9;
  return result;
}
// D52930: using guessed type __int64 (__fastcall *off_D52930[3])(wendelstein::SpawnBurstComponent *__hidden this);
// D7F5A8: using guessed type __int64 (__fastcall *off_D7F5A8[2])(std::__shared_weak_count *this);
