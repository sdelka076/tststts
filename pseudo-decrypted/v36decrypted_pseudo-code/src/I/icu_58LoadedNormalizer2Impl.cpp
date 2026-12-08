//
// Group: icu_58LoadedNormalizer2Impl
// Total functions: 4
//

//----- (000000000050FA40) ----------------------------------------------------
// Alternative name is '_ZN6icu_5821LoadedNormalizer2ImplD1Ev'
void __fastcall icu_58::LoadedNormalizer2Impl::~LoadedNormalizer2Impl(__int64 a1)
{
  _OWORD *v2; // x0

  v2 = *(a1 + 464);
  *a1 = off_D67A00;
  _udata_close_58(v2);
  _utrie2_close_58(*(a1 + 472));
  icu_58::Normalizer2Impl::~Normalizer2Impl(a1);
}
// D67A00: using guessed type void (__fastcall *off_D67A00[2])(icu_58::LoadedNormalizer2Impl *__hidden this);

//----- (00000000008B34EC) ----------------------------------------------------
int *__fastcall icu_58::LoadedNormalizer2Impl::load(int *result, char *a2, char *a3, int *a4)
{
  __int64 v5; // x19
  __int64 v6; // x8
  __int64 v7; // x22
  _DWORD *v8; // x21

  if ( *a4 <= 0 )
  {
    v5 = result;
    result = _udata_openChoice_58(a2, "nrm", a3, icu_58::LoadedNormalizer2Impl::isAcceptable, result, a4);
    *(v5 + 464) = result;
    if ( *a4 <= 0 )
    {
      result = _udata_getMemory_58(result);
      v6 = *result;
      if ( v6 > 55 )
      {
        v7 = result[1];
        v8 = result;
        result = _utrie2_openFromSerialized_58(0, result + v6, v7 - v6, 0, a4);
        *(v5 + 472) = result;
        if ( *a4 <= 0 )
          return icu_58::Normalizer2Impl::init(v5, v8, result, v8 + v7, v8 + v8[2]);
      }
      else
      {
        *a4 = 3;
      }
    }
  }
  return result;
}

//----- (00000000008BA7A4) ----------------------------------------------------
void __fastcall icu_58::LoadedNormalizer2Impl::~LoadedNormalizer2Impl(__int64 a1)
{
  _OWORD *v2; // x0

  v2 = *(a1 + 464);
  *a1 = off_D67A00;
  _udata_close_58(v2);
  _utrie2_close_58(*(a1 + 472));
  icu_58::Normalizer2Impl::~Normalizer2Impl(a1);
  icu_58::UMemory::operator delete(a1);
}
// D67A00: using guessed type void (__fastcall *off_D67A00[2])(icu_58::LoadedNormalizer2Impl *__hidden this);

//----- (000000000090BDF8) ----------------------------------------------------
bool __fastcall icu_58::LoadedNormalizer2Impl::isAcceptable(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  return *a4 >= 0x14u && !a4[4] && !a4[5] && a4[8] == 78 && a4[9] == 114 && a4[10] == 109 && a4[11] == 50 && a4[12] == 2;
}
