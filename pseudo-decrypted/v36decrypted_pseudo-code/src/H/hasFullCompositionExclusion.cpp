//
// Group: hasFullCompositionExclusion
// Total functions: 1
//

//----- (00000000008C9778) ----------------------------------------------------
__int64 __fastcall hasFullCompositionExclusion(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // x19
  __int64 NFCImpl; // x0
  unsigned int v4; // w8
  __int64 *v5; // x9
  __int64 v6; // x8
  int v7; // w9
  int v8; // w9
  int v9; // w9
  unsigned int v10; // w8
  int v12; // [xsp+Ch] [xbp-4h] BYREF

  v2 = a2;
  v12 = 0;
  NFCImpl = icu_58::Normalizer2Factory::getNFCImpl(&v12);
  v4 = 0;
  if ( v12 <= 0 )
  {
    v5 = *(NFCImpl + 32);
    v6 = *v5;
    if ( v2 >> 11 > 0x1A )
    {
      if ( WORD1(v2) )
      {
        if ( v2 >= 0x110000 )
        {
          v9 = *(v5 + 6) + 128;
          goto LABEL_14;
        }
        if ( *(v5 + 11) <= v2 )
        {
          v9 = *(v5 + 12);
LABEL_14:
          v10 = *(v6 + 2LL * v9);
          return *(NFCImpl + 20) <= v10 && *(NFCImpl + 24) > v10;
        }
        v7 = *(v6 + 2 * (((v2 >> 5) & 0x3F) + *(v6 + 2LL * ((v2 >> 11) + 2080))));
      }
      else
      {
        if ( v2 >= 56320 )
          v8 = 0;
        else
          v8 = 320;
        v7 = *(v6 + 2LL * (v8 + (v2 >> 5)));
      }
    }
    else
    {
      v7 = *(v6 + 2LL * (v2 >> 5));
    }
    v9 = (v2 & 0x1F) + 4 * v7;
    goto LABEL_14;
  }
  return v4;
}
