//
// Group: nativeDialog
// Total functions: 1
//

//----- (00000000002D4EF4) ----------------------------------------------------
void __fastcall nativeDialog(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _BYTE v8[16]; // [xsp+0h] [xbp-30h] BYREF

  String::String(v8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_14482);
  nativeDialogInternal(a1, a2, a3, a4, v8, v8);
  String::~String(v8);
}
