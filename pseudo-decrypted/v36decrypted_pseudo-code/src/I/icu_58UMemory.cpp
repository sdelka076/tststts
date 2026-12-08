//
// Group: icu_58UMemory
// Total functions: 2
//

//----- (000000000040B548) ----------------------------------------------------
void __fastcall icu_58::UMemory::operator delete[](void *p)
{
  if ( p )
    _uprv_free_58(p);
}

//----- (000000000062956C) ----------------------------------------------------
void __fastcall icu_58::UMemory::operator delete(void *p)
{
  if ( p )
    _uprv_free_58(p);
}
