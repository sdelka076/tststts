//
// Group: ucstrTextClose
// Total functions: 1
//

//----- (00000000003F4D08) ----------------------------------------------------
void __fastcall ucstrTextClose(__int64 a1)
{
  if ( (*(a1 + 8) & 0x20) != 0 )
  {
    _uprv_free_58(*(a1 + 72));
    *(a1 + 72) = 0;
  }
}
