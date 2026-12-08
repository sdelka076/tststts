//
// Group: scKeyManager
// Total functions: 4
//

//----- (00000000002657A4) ----------------------------------------------------
__int64 __fastcall scKeyManager::getKey(__int64 a1, unsigned __int8 *a2)
{
  std::mutex *v2; // x19
  __int64 v5; // x21
  __int64 v6; // x23
  __int64 v7; // t1
  __int64 v8; // x22
  bool v9; // w0
  __int64 v10; // x8
  __int64 v11; // x20

  v2 = (a1 + 8);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  v7 = *(a1 + 56);
  v5 = a1 + 56;
  v6 = v7;
  if ( !v7 )
    goto LABEL_13;
  v8 = v5;
  do
  {
    v9 = std::operator<<unsigned char,32ul>((v6 + 25), a2);
    if ( v9 )
      v10 = 8;
    else
      v10 = 0;
    if ( !v9 )
      v8 = v6;
    v6 = *(v6 + v10);
  }
  while ( v6 );
  if ( v8 == v5 )
  {
LABEL_13:
    v11 = 0;
  }
  else if ( std::operator<<unsigned char,32ul>(a2, (v8 + 25)) )
  {
    v11 = 0;
  }
  else
  {
    v11 = v8 + 57;
  }
  ___ZNSt6__ndk15mutex6unlockEv(v2);
  return v11;
}

//----- (0000000000710568) ----------------------------------------------------
__int64 __fastcall scKeyManager::addKey(__int64 a1, __int64 a2)
{
  std::mutex *v2; // x21
  __int128 v5; // q2
  __int128 v6; // q1
  __int64 v7; // x8
  _OWORD v9[2]; // [xsp+0h] [xbp-A0h] BYREF
  _OWORD v10[5]; // [xsp+20h] [xbp-80h] BYREF
  __int64 v11; // [xsp+70h] [xbp-30h]

  v2 = (a1 + 8);
  ___ZNSt6__ndk15mutex4lockEv((a1 + 8));
  scKey::calculateId(a2, (a2 + 32), v9);
  v10[0] = v9[0];
  v10[1] = v9[1];
  v5 = *(a2 + 16);
  v6 = *(a2 + 32);
  v7 = *(a2 + 48);
  v10[2] = *a2;
  v10[3] = v5;
  v10[4] = v6;
  v11 = v7;
  std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::__emplace_unique_key_args<std::array<unsigned char,32ul>,std::pair<std::array<unsigned char,32ul>,scKey>>(
    (a1 + 48),
    v10,
    v10);
  return ___ZNSt6__ndk15mutex6unlockEv(v2);
}

//----- (00000000009ACAC4) ----------------------------------------------------
void __fastcall scKeyManager::~scKeyManager(char *a1)
{
  _QWORD *v1; // x1

  v1 = *(a1 + 7);
  *a1 = off_D737B0;
  std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::destroy(
    (a1 + 48),
    v1);
  ___ZNSt6__ndk15mutexD1Ev((a1 + 8));
  ___ZdlPv(a1);
}
// D737B0: using guessed type void (__fastcall *off_D737B0[2])(scKeyManager *__hidden this);

//----- (0000000000A236AC) ----------------------------------------------------
void __fastcall scKeyManager::~scKeyManager(__int64 a1)
{
  _QWORD *v1; // x1

  v1 = *(a1 + 56);
  *a1 = off_D737B0;
  std::__tree<std::__value_type<std::array<unsigned char,32ul>,scKey>,std::__map_value_compare<std::array<unsigned char,32ul>,std::__value_type<std::array<unsigned char,32ul>,scKey>,std::less<std::array<unsigned char,32ul>>,true>,std::allocator<std::__value_type<std::array<unsigned char,32ul>,scKey>>>::destroy(
    a1 + 48,
    v1);
  ___ZNSt6__ndk15mutexD1Ev((a1 + 8));
}
// D737B0: using guessed type void (__fastcall *off_D737B0[2])(scKeyManager *__hidden this);
