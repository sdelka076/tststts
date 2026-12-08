//
// Group: sub_4301D0
// Total functions: 1
//

//----- (00000000004301D0) ----------------------------------------------------
__int64 __fastcall _sub_4301D0(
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
        unsigned __int64 a47)
{
  __int64 v47; // x9
  __int64 v48; // x9
  __int64 v49; // x10
  __int64 v51; // x14
  unsigned __int64 v52; // x8

  v52 = *STACK[0x328];
  STACK[0x6F8] = a47;
  STACK[0x6F0] = v52;
  v47 = 3;
  if ( LODWORD(STACK[0x70C]) )
    v47 = 1;
  STACK[0x710] = v47;
  v48 = ~v47;
  v49 = (_sub_42FD1C & v48) - v51;
  if ( (_sub_42FD1C & v48) == 0 )
    v49 -= v51;
  return ((v49 + v51))(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
// 42FD00: variable 'v51' is possibly undefined
