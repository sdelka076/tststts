//
// Group: tohex
// Total functions: 1
//

//----- (00000000002DFC54) ----------------------------------------------------
void __usercall tohex(char **a1@<X0>, __int64 a2@<X8>)
{
  char *v3; // x22
  signed __int64 v4; // x23
  size_t v5; // x20
  void *v6; // x21
  unsigned int v7; // w8
  char v8; // t1

  v3 = *a1;
  v4 = a1[1] - *a1;
  v5 = 3 * v4 - 1;
  v6 = ___Znam(v5);
  __memset(v6, 0, v5);
  if ( v4 )
  {
    v7 = 2;
    do
    {
      --v4;
      *(v6 + v7 - 2) = str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14382[*v3 >> 4];
      v8 = *v3++;
      *(v6 + v7 - 1) = str_15_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14382[v8 & 0xF];
      *(v6 + v7) = 58;
      v7 += 3;
    }
    while ( v4 );
  }
  *(v6 + v5) = 0;
  String::String(a2, v6);
  ___ZdaPv(v6);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
