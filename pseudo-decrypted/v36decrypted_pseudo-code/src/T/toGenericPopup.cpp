//
// Group: toGenericPopup
// Total functions: 1
//

//----- (0000000000770154) ----------------------------------------------------
_QWORD *__fastcall `non-virtual thunk to'GenericPopup::buttonClicked(
        _QWORD *result,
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
  _QWORD *v40; // x20
  __int64 v41; // x8
  __int64 i; // x9

  v40 = result - 12;
  if ( result[12] == a2 )
  {
    result = (*(*v40 + 456LL))(result - 12);
  }
  else if ( result[13] == a2 )
  {
    result = (*(*v40 + 464LL))(result - 12);
  }
  else if ( result[11] == a2 )
  {
    (*(*v40 + 592LL))(result - 12);
    return (*(*v40 + 392LL))(v40);
  }
  v41 = *(v40 + 89);
  if ( v41 >= 1 )
  {
    for ( i = v40[43]; ; i += 8 )
    {
      result = *i;
      if ( *(*i + 16LL) == a2 )
        break;
      if ( !--v41 )
        return result;
    }
    return ButtonEntry::onTap(
             result,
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
  }
  return result;
}
// 770210: variable 'a2' is possibly undefined
// 770210: variable 'a3' is possibly undefined
// 770210: variable 'a4' is possibly undefined
// 770210: variable 'a5' is possibly undefined
// 770210: variable 'a6' is possibly undefined
// 770210: variable 'a7' is possibly undefined
// 770210: variable 'a8' is possibly undefined
