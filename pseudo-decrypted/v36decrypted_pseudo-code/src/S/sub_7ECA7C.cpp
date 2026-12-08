//
// Group: sub_7ECA7C
// Total functions: 1
//

//----- (00000000007ECA7C) ----------------------------------------------------
void __fastcall _sub_7ECA7C(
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
        __int16 a20)
{
  unsigned __int64 v20; // x8
  unsigned __int64 v21; // x9

  v20 = STACK[0x3730];
  STACK[0x3740] = STACK[0x3730];
  v21 = STACK[0x3738];
  STACK[0x3748] = STACK[0x3738];
  STACK[0x2F60] = HIBYTE(a20) | ((v20 | v21) << 8);
  LODWORD(STACK[0x372C]) = 2;
  LODWORD(v20) = STACK[0x372C];
  LODWORD(STACK[0x3754]) = STACK[0x372C];
  if ( v20 == 1 )
    JUMPOUT(0x7ECE3C);
  JUMPOUT(0x7ECFB8);
}
// 7ECA44: control flows out of bounds to 7ECE3C
// 7ECA48: control flows out of bounds to 7ECFB8
