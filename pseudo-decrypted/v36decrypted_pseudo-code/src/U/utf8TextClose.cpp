//
// Group: utf8TextClose
// Total functions: 1
//

//----- (000000000075BAF4) ----------------------------------------------------
void __fastcall utf8TextClose(__int64 a1)
{
  if ( (*(a1 + 8) & 0x20) != 0 )
  {
    _uprv_free_58(*(a1 + 72));
    *(a1 + 72) = 0;
  }
}
