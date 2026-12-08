//
// Group: icu_58UObject
// Total functions: 2
//

//----- (00000000003576D8) ----------------------------------------------------
__int64 icu_58::UObject::getDynamicClassID()
{
  return 0;
}

//----- (00000000008A8184) ----------------------------------------------------
void __fastcall icu_58::UObject::~UObject(void *p)
{
  if ( p )
    _uprv_free_58(p);
}
