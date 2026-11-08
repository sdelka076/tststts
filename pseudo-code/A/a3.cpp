//
// Group: a3
// Total functions: 6
//

//----- (0000000000195A50) ----------------------------------------------------
__int64 (__fastcall *__fastcall lzham::lzham_lib_set_memory_callbacks(
        __int64 (__fastcall *result)(lzham *__hidden this, void *, unsigned __int64, unsigned __int64 *, unsigned int, void *),
        __int64 (__fastcall *a2)(__int64 result),
        __int64 a3))(lzham *__hidden this, void *, unsigned __int64, unsigned __int64 *, unsigned int, void *)
{
  __int64 (__fastcall *v3)(lzham *__hidden, void *, unsigned __int64, unsigned __int64 *, unsigned int, void *); // x8
  __int64 (__fastcall *v4)(__int64); // x9

  v3 = lzham::lzham_default_realloc;
  v4 = lzham::lzham_default_msize;
  if ( result != 0 && a2 != 0 )
  {
    v3 = result;
    v4 = a2;
  }
  else
  {
    a3 = 0;
  }
  lzham::g_pRealloc = v3;
  lzham::g_pMSize = v4;
  lzham::g_pUser_data = a3;
  return result;
}
// DC3678: using guessed type __int64 (__fastcall *lzham::g_pRealloc)(lzham *__hidden this, void *, unsigned __int64, unsigned __int64 *, unsigned int, void *);
// E20240: using guessed type __int64 (__fastcall *lzham::g_pMSize)(lzham *__hidden this, void *, void *);
// 11FC168: using guessed type __int64 lzham::g_pUser_data;

//----- (0000000000286C40) ----------------------------------------------------
__int64 (__fastcall ***__fastcall DragHandler::setTopPositionXY(__int64 a1, float a2, float a3))(_QWORD)
{
  float32x2_t v3; // d3
  float32x2_t v4; // d4
  float32x4_t v5; // q5
  float32x2_t v6; // d2
  float32x4_t v7; // q2

  v3.n64_u64[0] = *(a1 + 296);
  v4.n64_u64[0] = *(a1 + 304);
  v5 = *(a1 + 20);
  v6.n64_u64[0] = vmla_f32(__PAIR64__(LODWORD(a3), LODWORD(a2)), 0x3F0000003F000000LL, *(a1 + 72)).n64_u64[0];
  *(a1 + 304) = v6;
  v7.n128_u64[0] = vsub_f32(v6, v4).n64_u64[0];
  v7.n128_u64[1] = v7.n128_u64[0];
  *(a1 + 20) = vaddq_f32(v5, v7);
  *(a1 + 296) = vadd_f32(v3, v7.n128_u64[0]);
  return DragHandler::checkBounds(a1, (a1 + 304), 1, 0.0, 0.0, 0.0, 0.0);
}

//----- (000000000028905C) ----------------------------------------------------
__int64 (__fastcall **__fastcall _SecToLook_CreateVTable(
        __int64 (__fastcall **result)(__int64 a1, void *a2, size_t *a3)))(__int64 a1, void *a2, size_t *a3)
{
  *result = _SecToLook_Read;
  return result;
}

//----- (0000000000389F20) ----------------------------------------------------
__int64 (__fastcall **__fastcall _FileInStream_CreateVTable(
        __int64 (__fastcall **result)(__int64 a1, void *ptr, size_t *a3)))(__int64 a1, void *ptr, size_t *a3)
{
  *result = _FileInStream_Read;
  result[1] = _FileInStream_Seek;
  return result;
}

//----- (000000000059251C) ----------------------------------------------------
__int64 (__fastcall **__fastcall _FileSeqInStream_CreateVTable(
        __int64 (__fastcall **result)(__int64 a1, void *ptr, size_t *a3)))(__int64 a1, void *ptr, size_t *a3)
{
  *result = _FileSeqInStream_Read;
  return result;
}

//----- (00000000008BAB78) ----------------------------------------------------
size_t (__fastcall **__fastcall _FileOutStream_CreateVTable(
        size_t (__fastcall **result)(__int64 a1, void *ptr, size_t a3)))(__int64 a1, void *ptr, size_t a3)
{
  *result = _FileOutStream_Write;
  return result;
}
