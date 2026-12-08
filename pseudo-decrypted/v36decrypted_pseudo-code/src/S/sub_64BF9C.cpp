//
// Group: sub_64BF9C
// Total functions: 1
//

//----- (000000000064BF9C) ----------------------------------------------------
void _sub_64BF9C()
{
  int v0; // w11
  __int64 v1; // x29
  int v2; // w8
  int v3; // w8
  int v4; // w8
  int v5; // w9
  int v6; // w8
  int v7; // [xsp-12Ch] [xbp-12Ch]
  char v8; // [xsp-126h] [xbp-126h]

  LODWORD(STACK[0x844]) = v0;
  for ( *(v1 - 124) = 2; ; *(v1 - 124) = 1 )
  {
    v2 = *(v1 - 124);
    *(v1 - 120) = v2;
    v3 = v2 == 1 ? 2 : 1;
    if ( v3 != 1 )
      break;
    *(v1 - 128) = v0;
  }
  v4 = STACK[0x844];
  for ( *(v1 - 112) = 1; ; *(v1 - 112) = 2 )
  {
    v5 = *(v1 - 112);
    *(v1 - 100) = v5;
    if ( v5 + 1 > 2 )
      break;
    *(v1 - 116) = v4;
    *(v1 - 108) = v4;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  }
  v6 = *(v1 - 108);
  *(v1 - 104) = v6;
  LODWORD(STACK[0x844]) = v6;
  LOBYTE(STACK[0x85A]) = v6 != 0;
  LODWORD(STACK[0x854]) = 2;
  if ( v7 + 1 >= 3 )
  {
    if ( (v8 & 1) == 0 )
      JUMPOUT(0x64C040);
    JUMPOUT(0x64BC94);
  }
  JUMPOUT(0x64BF78);
}
// 64C078: control flows out of bounds to 64BF78
// 64C08C: control flows out of bounds to 64C040
// 64C088: control flows out of bounds to 64BC94
// 64BF9C: variable 'v0' is possibly undefined
// 64BFA4: variable 'v1' is possibly undefined
// 64C070: variable 'v7' is possibly undefined
// 64C088: variable 'v8' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
