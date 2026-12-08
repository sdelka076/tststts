//
// Group: toDebugCountryPopup
// Total functions: 1
//

//----- (000000000048C2C0) ----------------------------------------------------
_QWORD *__fastcall `non-virtual thunk to'DebugCountryPopup::buttonClicked(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        int a12,
        int a13,
        pthread_mutex_t *a14,
        __int16 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        __int64 a25,
        int a26,
        __int64 a27,
        int a28,
        __int64 a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34,
        int a35,
        int a36,
        int a37,
        int a38,
        int a39)
{
  _QWORD *v39; // x19
  __int64 v40; // x0
  void *Name; // x0

  v39 = a1 - 12;
  if ( a1[34] == a2 )
  {
    String::operator=(&DebugCountryPopup::sm_debugCountry, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_3836);
  }
  else
  {
    if ( a1[11] == a2 || a1[12] == a2 || a1[13] == a2 )
      return GenericPopup::buttonClicked(
               a1 - 12,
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
               a39);
    if ( a2 )
    {
      v40 = *(a2 + 336);
      if ( v40 )
      {
        Name = LogicData::getName(v40);
        String::operator=(&DebugCountryPopup::sm_debugCountry, Name);
      }
    }
  }
  return (*(*v39 + 392LL))(v39);
}
