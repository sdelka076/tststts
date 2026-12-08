//
// Group: LogicAvatarChangeFactory
// Total functions: 2
//

//----- (0000000000511A90) ----------------------------------------------------
__int64 LogicAvatarChangeFactory::decodeAvatarChange()
{
  return 0;
}

//----- (0000000000974138) ----------------------------------------------------
__int64 __fastcall LogicAvatarChangeFactory::encodeAvatarChange(LogicAvatarChange *a1, ChecksumEncoder *a2)
{
  unsigned int v4; // w0

  v4 = (*(*a1 + 16LL))(a1);
  (*(*a2 + 128LL))(a2, v4);
  return LogicAvatarChange::encode(a1, a2);
}
// 1CA920: using guessed type _QWORD LogicAvatarChange::encode(LogicAvatarChange *__hidden this, ChecksumEncoder *);
