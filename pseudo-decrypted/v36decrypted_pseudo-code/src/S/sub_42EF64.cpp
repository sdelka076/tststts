//
// Group: sub_42EF64
// Total functions: 1
//

//----- (000000000042EF64) ----------------------------------------------------
void __fastcall _sub_42EF64(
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
        __int64 a34)
{
  unsigned __int64 *v34; // x8
  unsigned __int64 v35; // x9

  v34 = (a34 + 8);
  do
    v35 = __ldaxr(v34);
  while ( __stlxr(v35 - 1, v34) );
  JUMPOUT(0x42ED00);
}
// 42EF94: control flows out of bounds to 42ED00
