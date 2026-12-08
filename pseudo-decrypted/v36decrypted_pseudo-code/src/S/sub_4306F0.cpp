//
// Group: sub_4306F0
// Total functions: 1
//

//----- (00000000004306F0) ----------------------------------------------------
__int64 __fastcall _sub_4306F0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        unsigned __int64 a62)
{
  int v62; // w8
  unsigned __int8 *v64; // x14
  __int64 v65; // x15
  int v66; // w8
  unsigned __int64 v67; // x9

  v66 = STACK[0x27C];
  LODWORD(STACK[0x528]) = STACK[0x27C];
  LODWORD(STACK[0xA68]) = v66;
  LODWORD(STACK[0xA64]) = (v66 << 16) | (v66 >> 16);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = (v66 << 16) | (v66 >> 16);
  if ( v66 != 1 )
  {
    STACK[0x838] = STACK[0x3A8];
    STACK[0x808] = STACK[0x3C8];
    STACK[0x850] = STACK[0x3F8];
    STACK[0x820] = STACK[0x458];
    STACK[0x7F0] = STACK[0x478];
    JUMPOUT(0x4300A4);
  }
  LODWORD(STACK[0xA6C]) = 1;
  v62 = STACK[0xA6C];
  LODWORD(STACK[0xA94]) = STACK[0xA6C];
  if ( v62 != 1 )
    JUMPOUT(0x42F280);
  v67 = *v64 | ((STACK[0x280] | STACK[0x288]) << 8);
  STACK[0x290] = &a62;
  STACK[0x298] = &a62;
  a62 = v67;
  STACK[0xA70] = *(v65 + 19) << 8;
  STACK[0xA78] = *(v65 + 18);
  STACK[0xA98] = 0;
  return ((((&off_430358 + &byte_4) ^ STACK[0xA98]) + 2 * ((&off_430358 + &byte_4) & STACK[0xA98])))(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39,
           a40,
           a41,
           a42,
           a43,
           a44,
           a45,
           a46,
           a47,
           a48,
           a49,
           a50,
           a51,
           a52,
           a53,
           a54);
}
// 4302C4: control flows out of bounds to 4300A4
// 430894: control flows out of bounds to 42F280
// 43072C: variable 'v64' is possibly undefined
// 430744: variable 'v65' is possibly undefined
// 4: using guessed type char byte_4;
// 430358: using guessed type _UNKNOWN *__ptr32 off_430358;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
