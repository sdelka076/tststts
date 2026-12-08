//
// Group: md5X0
// Total functions: 1
//

//----- (00000000004797C4) ----------------------------------------------------
size_t __usercall md5@<X0>(unsigned __int8 *a1@<X0>, unsigned __int64 *a2@<X8>)
{
  __int64 v3; // x2
  _BYTE v5[112]; // [xsp+0h] [xbp-80h] BYREF

  MD5::MD5(v5, a1);
  return MD5::hexdigest(v5, v3, a2);
}
// 4797EC: variable 'v3' is possibly undefined
