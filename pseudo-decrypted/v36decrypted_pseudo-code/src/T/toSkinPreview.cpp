//
// Group: toSkinPreview
// Total functions: 1
//

//----- (000000000073B748) ----------------------------------------------------
_QWORD *__fastcall `non-virtual thunk to'SkinPreview::buttonClicked(_QWORD *result, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x1
  _BYTE v6[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v2 = result;
  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result[39] == a2 )
  {
    v4 = result[38];
    v5 = 1;
  }
  else
  {
    if ( result[41] != a2 )
      return result;
    v3 = result[38];
    String::String(v6, &str_41_44838203_a45f_46c9_9ec2_b0f70bb8a77f_589);
    (*(*v3 + 16LL))(v3, v6);
    String::~String(v6);
    v4 = v2[38];
    v5 = 0;
  }
  return (*(*v4 + 56LL))(v4, v5);
}
