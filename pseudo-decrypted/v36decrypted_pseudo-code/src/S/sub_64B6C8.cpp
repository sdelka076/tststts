//
// Group: sub_64B6C8
// Total functions: 1
//

//----- (000000000064B6C8) ----------------------------------------------------
void _sub_64B6C8()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x9
  int v2; // w8
  int v3; // w8
  __int64 v4; // x8
  unsigned __int64 v5; // x0
  void *v6; // x1
  size_t v7; // x2
  ssize_t v8; // x0
  char v9; // w8
  char v10; // w8
  int v11; // w20
  unsigned __int64 v12; // x8

  v1 = STACK[0x710] + 16;
  LODWORD(STACK[0x784]) = STACK[0x720];
  STACK[0x778] = v1;
  STACK[0x770] = 100;
  do
  {
    v5 = LODWORD(STACK[0x784]);
    STACK[0x760] = v5;
    v6 = STACK[0x778];
    STACK[0x758] = STACK[0x778];
    v7 = STACK[0x770];
    STACK[0x750] = STACK[0x770];
    LODWORD(STACK[0x74C]) = 63;
    v8 = linux_eabi_syscall(__NR_read, v5, v6, v7);
    STACK[0x760] = v8;
    STACK[0x768] = v8;
    v4 = -STACK[0x768];
    STACK[0x7B0] = v4;
    STACK[0x7A8] = 4;
    v4 ^= 4uLL;
    STACK[0x7A0] = v4;
    if ( v4 )
      LOBYTE(STACK[0x7BF]) = 0;
    else
      LOBYTE(STACK[0x7BF]) = 1;
    for ( LODWORD(STACK[0x7C0]) = 3; ; LODWORD(STACK[0x7C0]) = 4 )
    {
      v2 = STACK[0x7C0];
      LODWORD(STACK[0x7C8]) = STACK[0x7C0];
      if ( v2 - 1 >= 3 )
        break;
      LOBYTE(STACK[0x7C6]) = STACK[0x7BF];
    }
    v10 = STACK[0x7C6];
    LOBYTE(STACK[0x7C7]) = STACK[0x7C6];
  }
  while ( (v10 & 1) != 0 );
  for ( LODWORD(STACK[0x794]) = 1; ; LODWORD(STACK[0x794]) = 2 )
  {
    v3 = STACK[0x794];
    LODWORD(STACK[0x79C]) = STACK[0x794];
    if ( v3 != 1 )
      break;
    LOBYTE(STACK[0x79A]) = (STACK[0x768] & 0x8000000000000000LL) != 0LL;
  }
  v9 = STACK[0x79A];
  LOBYTE(STACK[0x79B]) = STACK[0x79A];
  if ( (v9 & 1) != 0 )
  {
    v11 = -LODWORD(STACK[0x768]);
    *____errno() = v11;
    STACK[0x788] = -1;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  }
  else
  {
    STACK[0x788] = STACK[0x768];
  }
  v12 = STACK[0x788];
  LODWORD(STACK[0x70C]) = STACK[0x788];
  if ( v12 >= 1 )
  {
    v0 = STACK[0x710] + 16;
    *STACK[0x710] = v0;
    *(STACK[0x710] + 8) = v0 + SLODWORD(STACK[0x70C]);
    JUMPOUT(0x64B650);
  }
  LODWORD(STACK[0x728]) = 3;
  JUMPOUT(0x64B61C);
}
// 64B68C: control flows out of bounds to 64B61C
// 64B838: control flows out of bounds to 64B650
// 17F810: using guessed type __int64 ____errno(void);
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
