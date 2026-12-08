//
// Group: sub_68A22C
// Total functions: 1
//

//----- (000000000068A22C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_68A22C()
{
  __int64 v0; // x19
  char v1; // w20
  unsigned __int64 v2; // x10
  __int64 v3; // x8
  __int64 v4; // x8
  unsigned __int64 v5; // x9
  __int64 Instance; // x0
  __int64 OwnCharacter; // x0
  int *v8; // x19
  __int64 v9; // x0
  unsigned int v10; // [xsp-788h] [xbp-788h]
  unsigned int v11; // [xsp-784h] [xbp-784h]
  int v12; // [xsp-43Ch] [xbp-43Ch]

  lv2_checksum_randomize_x = lv2_checksum_randomize_constant
                           + lv2_checksum_randomize_multiplier * lv2_checksum_randomize_x;
  v10 = lv2_checksum_randomize_x % 0x186A0u;
  if ( lv2_checksum_randomize_x % 0x186A0u < v11
    || v11 >= v10
    || (v2 = lv2_checksum_randomize_x / 0x186A0uLL, v11 > 100000 || (v11 & 0x80000000) != 0) )
  {
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = ~((unk_105E334 + unk_105E33C)
                                                            | (unk_105E334 + unk_105E33C - unk_105E340))
                                                          + ((unk_105E334 + unk_105E33C)
                                                           & (unk_105E334 + unk_105E33C - unk_105E340));
    JUMPOUT(0x68AAA8);
  }
  if ( v10 < v11 )
  {
    v3 = 3;
    if ( v12 )
      v3 = 1;
    v4 = ~v3;
    v5 = (&loc_68A354 & v4) - v2;
    if ( (&loc_68A354 & v4) == 0 )
      v5 -= v2;
    __asm { BR              X9 }
  }
  Instance = BattleMode::getInstance();
  OwnCharacter = LogicBattleModeClient::getOwnCharacter(*(Instance + 48));
  if ( OwnCharacter && *(v0 + 989) )
  {
    if ( (v1 & 1) != 0 )
    {
      *(v0 + 840) = 1;
      LogicCharacterClientOwn::setUltiMode(OwnCharacter, 1);
      MovieClip::gotoAndStopFrameIndex(*(v0 + 264), 2);
      v8 = ___Znwm(0x24u);
      ClientInput::ClientInput(v8, 5);
    }
    else
    {
      *(v0 + 840) = 0;
      LogicCharacterClientOwn::setUltiMode(OwnCharacter, 0);
      MovieClip::gotoAndStopFrameIndex(*(v0 + 264), 1);
      v8 = ___Znwm(0x24u);
      ClientInput::ClientInput(v8, 6);
    }
    v9 = BattleMode::getInstance();
    ClientInputManager::addInput(*(v9 + 80), v8);
    _ReadStatusReg(TPIDR_EL0);
  }
  else
  {
    _ReadStatusReg(TPIDR_EL0);
  }
}
// 68B330: positive sp value 790 has been found
// 68AAA4: control flows out of bounds to 68AAA8
// 68A22C: could not find valid save-restore pair for x21
// 68A22C: could not find valid save-restore pair for x28
// 68A2EC: conditional instruction was optimized away because %0x8.4==0
// 68A970: conditional instruction was optimized away because %0x3C8.8==0
// 68B280: conditional instruction was optimized away because %0x8.4==0
// 68A298: conditional instruction was optimized away because %0x30.4==1
// 68A2A0: conditional instruction was optimized away because w8.4==2
// 68A280: variable 'v11' is possibly undefined
// 68A324: variable 'v12' is possibly undefined
// 68B2B4: variable 'v0' is possibly undefined
// 68B2C0: variable 'v1' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// DF13DC: using guessed type int lv2_checksum_randomize_constant;
// 105B66C: using guessed type int lv2_checksum_randomize_multiplier;
// 11F6768: using guessed type int lv2_checksum_randomize_x;
