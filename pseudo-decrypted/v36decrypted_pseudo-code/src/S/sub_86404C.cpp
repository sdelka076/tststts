//
// Group: sub_86404C
// Total functions: 1
//

//----- (000000000086404C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_86404C()
{
  int v0; // w19
  __int64 v1; // x20
  __int64 result; // x0
  int i; // [xsp-30h] [xbp-30h]

  for ( i = 1; i == 1; i = 2 )
  {
    *v1 = off_D22E28;
    result = ByteStream::ByteStream(v1 + 16, 0);
    *(v1 + 128) = 0;
    *(v1 + 8) = v0;
  }
  return result;
}
// 864064: positive sp value 30 has been found
// 864070: variable 'v1' is possibly undefined
// 864084: variable 'v0' is possibly undefined
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
