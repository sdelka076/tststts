//
// Group: sub_417A58
// Total functions: 1
//

//----- (0000000000417A58) ----------------------------------------------------
void __fastcall _sub_417A58(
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
        __int64 a61)
{
  char v61; // [xsp+19Fh] [xbp+19Fh]

  *STACK[0x520] = titan_lv1_signature_check_2_checksum_key2;
  *STACK[0x510] = titan_lv1_signature_check_2_checksum_key3;
  if ( HIDWORD(a58) == a57 )
  {
    for ( LODWORD(a61) = 1; ; LODWORD(a61) = 2 )
    {
      if ( a61 != 1 )
      {
        if ( (a61 & 0x1000000000000LL) == 0 )
        {
          if ( a58 == HIDWORD(a56) && a56 != HIDWORD(a57) )
            JUMPOUT(0x417184);
          JUMPOUT(0x417174);
        }
        JUMPOUT(0x417178);
      }
      v61 = 0;
LABEL_9:
      BYTE6(a61) = v61;
    }
  }
  v61 = 1;
  goto LABEL_9;
}
// 417AA4: control flows out of bounds to 417174
// 417AC0: control flows out of bounds to 417184
// 417EF8: control flows out of bounds to 417178
// 1068260: using guessed type int titan_lv1_signature_check_2_checksum_key3;
// 1088014: using guessed type int titan_lv1_signature_check_2_checksum_key2;
