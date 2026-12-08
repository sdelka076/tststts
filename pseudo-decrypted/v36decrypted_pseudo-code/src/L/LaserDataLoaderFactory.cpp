//
// Group: LaserDataLoaderFactory
// Total functions: 2
//

//----- (0000000000A05214) ----------------------------------------------------
_QWORD *__fastcall LaserDataLoaderFactory::createDataLoader(__int64 a1, char *a2, _DWORD *a3)
{
  _QWORD *DataLoader; // x19
  _DWORD v8[4]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v9; // [xsp+18h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v8, a2);
  if ( (String::indexOf(v8, 43) & 0x80000000) != 0 )
  {
    DataLoader = DataLoaderFactory::createDataLoader(a1, a2, a3);
  }
  else
  {
    DataLoader = ___Znwm(0x80u);
    DataLoaderTexture::DataLoaderTexture(DataLoader);
    *DataLoader = off_D66448;
  }
  String::~String(v8);
  return DataLoader;
}
// D66448: using guessed type void (__fastcall *off_D66448[2])(DataLoaderTexture *__hidden this);

//----- (0000000000A48530) ----------------------------------------------------
void __fastcall LaserDataLoaderFactory::~LaserDataLoaderFactory(DataLoaderFactory *a1)
{
  DataLoaderFactory::~DataLoaderFactory(a1);
  ___ZdlPv(a1);
}
// 53DF6C: using guessed type void DataLoaderFactory::~DataLoaderFactory(DataLoaderFactory *__hidden this);
