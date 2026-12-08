//
// Group: hb_buffer_clear_contents
// Total functions: 1
//

//----- (00000000008E64A8) ----------------------------------------------------
long double __fastcall _hb_buffer_clear_contents(__int64 a1)
{
  __int64 v1; // x8
  long double result; // q0

  if ( *a1 != -1 )
  {
    v1 = *(a1 + 168);
    *(a1 + 100) = 0;
    *(a1 + 148) = 0;
    *(a1 + 152) = 0;
    *(a1 + 192) = 0;
    *(a1 + 236) = 0;
    *(a1 + 108) = 0u;
    *(a1 + 124) = 0u;
    *(a1 + 139) = 0;
    *(a1 + 196) = 0u;
    *(a1 + 212) = 0u;
    *(a1 + 176) = v1;
    *(a1 + 228) = 0;
    *&result = 0u;
  }
  return result;
}
