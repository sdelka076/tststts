//
// Group: NotificationFactory
// Total functions: 1
//

//----- (00000000005F5D50) ----------------------------------------------------
__int64 __fastcall NotificationFactory::create(int a1)
{
  __int64 v1; // x19
  void (__fastcall **v2)(BaseNotification *__hidden); // x8
  void (__fastcall **v3)(BaseNotification *__hidden); // x8
  void (__fastcall **v4)(BaseNotification *__hidden); // x8
  char *v5; // x0
  _QWORD v7[2]; // [xsp+8h] [xbp-58h] BYREF
  __int64 v8; // [xsp+18h] [xbp-48h] BYREF
  char *v9; // [xsp+20h] [xbp-40h] BYREF
  _QWORD v10[3]; // [xsp+28h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( a1 )
  {
    case '?':
    case 'F':
      v1 = ___Znwm(0x50u);
      ChallengeRewardNotification::ChallengeRewardNotification(v1, 0);
      return v1;
    case '@':
      v1 = ___Znwm(0x40u);
      BaseNotification::BaseNotification(v1);
      v2 = off_D60EC0;
      goto LABEL_37;
    case 'A':
      v1 = ___Znwm(0x48u);
      SkinPurchaseOptionRewardNotification::SkinPurchaseOptionRewardNotification(v1, 0, 0, 0);
      return v1;
    case 'B':
      v1 = ___Znwm(0x30u);
      BaseNotification::BaseNotification(v1);
      *v1 = off_D54AD0;
      return v1;
    case 'C':
      v1 = ___Znwm(0x40u);
      RankedMidSeasonRewardNotification::RankedMidSeasonRewardNotification(v1);
      return v1;
    case 'D':
      v1 = ___Znwm(0x48u);
      RankedSeasonEndNotification::RankedSeasonEndNotification(v1, 0, 0, 0, 0);
      return v1;
    case 'E':
      v1 = ___Znwm(0x40u);
      BrawlPassAutoCollectSeasonNotification::BrawlPassAutoCollectSeasonNotification(v1, 0);
      return v1;
    case 'G':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D3D3C8;
      goto LABEL_39;
    case 'H':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v3 = off_D3F990;
      goto LABEL_34;
    case 'I':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v3 = off_D5F8C0;
      goto LABEL_34;
    case 'J':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D25C60;
      goto LABEL_39;
    case 'K':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D3F1B0;
      goto LABEL_39;
    case 'L':
      v1 = ___Znwm(0x30u);
      QualifyNotification::QualifyNotification(v1);
      return v1;
    case 'M':
      v1 = ___Znwm(0x48u);
      BaseNotification::BaseNotification(v1);
      *(v1 + 48) = 0;
      *(v1 + 56) = 0;
      *v1 = off_D3D420;
      *(v1 + 64) = 0;
      return v1;
    case 'N':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D6A900;
      goto LABEL_39;
    case 'O':
      v1 = ___Znwm(0x40u);
      BaseNotification::BaseNotification(v1);
      *v1 = off_D3D640;
      *(v1 + 48) = 0;
      *(v1 + 56) = 0;
      return v1;
    case 'P':
      v1 = ___Znwm(0x38u);
      StarPointMigrationNotification::StarPointMigrationNotification(v1, 0);
      return v1;
    case 'Q':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v3 = off_D34E80;
      goto LABEL_34;
    case 'R':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      *(v1 + 48) = 0;
      *v1 = off_D26E80;
      *(v1 + 24) = 0;
      return v1;
    case 'S':
      v1 = ___Znwm(0x68u);
      BaseNotification::BaseNotification(v1);
      *v1 = off_D64990;
      String::String((v1 + 88));
      *(v1 + 80) = 0;
      *(v1 + 48) = 0u;
      *(v1 + 64) = 0u;
      String::operator=(v1 + 88, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12068);
      *(v1 + 80) = 0;
      return v1;
    case 'T':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D5D668;
      goto LABEL_39;
    case 'U':
      v1 = ___Znwm(0x50u);
      BaseNotification::BaseNotification(v1);
      *(v1 + 48) = 0;
      *(v1 + 56) = 0;
      *v1 = off_D6AB80;
      *(v1 + 64) = 0;
      *(v1 + 72) = 0;
      return v1;
    case 'V':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v3 = off_D592C0;
LABEL_34:
      *v1 = v3;
      *(v1 + 48) = 0;
      return v1;
    case 'W':
      v1 = ___Znwm(0x48u);
      BaseNotification::BaseNotification(v1);
      *v1 = off_D32660;
      String::String((v1 + 56));
      *(v1 + 48) = 0;
      String::operator=(v1 + 56, &str_2_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12068);
      *(v1 + 48) = 0;
      return v1;
    case 'X':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D39F48;
      goto LABEL_39;
    case 'Y':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D554E0;
      goto LABEL_39;
    case 'Z':
      v1 = ___Znwm(0x40u);
      BaseNotification::BaseNotification(v1);
      v2 = off_D4E7B0;
      goto LABEL_37;
    case '[':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D679A8;
      goto LABEL_39;
    case '\\':
      v1 = ___Znwm(0x40u);
      BaseNotification::BaseNotification(v1);
      v2 = off_D55538;
LABEL_37:
      *(v1 + 48) = 0;
      *v1 = v2;
      *(v1 + 56) = 0;
      break;
    case ']':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      v4 = off_D2AA00;
LABEL_39:
      *v1 = v4;
      *(v1 + 48) = 0;
      break;
    case '^':
      v1 = ___Znwm(0x38u);
      BaseNotification::BaseNotification(v1);
      *(v1 + 48) = 0;
      *v1 = off_D67018;
      *(v1 + 52) = 0;
      break;
    default:
      LogicStringUtil::intToString(a1, 0, v10);
      operator+("Unknown notificationType ", v10, v7);
      operator+(v7, " for NotificationFactory", &v8);
      if ( SHIDWORD(v8) >= 8 )
        v5 = v9;
      else
        v5 = &v9;
      Debugger::error(v5);
      String::~String(&v8);
      String::~String(v7);
      String::~String(v10);
      v1 = 0;
      break;
  }
  return v1;
}
// D25C60: using guessed type void (__fastcall *off_D25C60[2])(BaseNotification *__hidden this);
// D26E80: using guessed type void (__fastcall *off_D26E80[2])(BaseNotification *__hidden this);
// D2AA00: using guessed type void (__fastcall *off_D2AA00[2])(BaseNotification *__hidden this);
// D32660: using guessed type void (__fastcall *off_D32660[2])(NewsPopupNotification *__hidden this);
// D34E80: using guessed type void (__fastcall *off_D34E80[2])(BaseNotification *__hidden this);
// D39F48: using guessed type void (__fastcall *off_D39F48[2])(BaseNotification *__hidden this);
// D3D3C8: using guessed type void (__fastcall *off_D3D3C8[2])(BaseNotification *__hidden this);
// D3D420: using guessed type void (__fastcall *off_D3D420[2])(BaseNotification *__hidden this);
// D3D640: using guessed type void (__fastcall *off_D3D640[2])(StarPointsNotification *__hidden this);
// D3F1B0: using guessed type void (__fastcall *off_D3F1B0[2])(BaseNotification *__hidden this);
// D3F990: using guessed type void (__fastcall *off_D3F990[2])(BaseNotification *__hidden this);
// D4E7B0: using guessed type void (__fastcall *off_D4E7B0[2])(BaseNotification *__hidden this);
// D54AD0: using guessed type void (__fastcall *off_D54AD0[2])(BaseNotification *__hidden this);
// D554E0: using guessed type void (__fastcall *off_D554E0[2])(BaseNotification *__hidden this);
// D55538: using guessed type void (__fastcall *off_D55538[2])(BaseNotification *__hidden this);
// D592C0: using guessed type void (__fastcall *off_D592C0[2])(BaseNotification *__hidden this);
// D5D668: using guessed type void (__fastcall *off_D5D668[2])(BaseNotification *__hidden this);
// D5F8C0: using guessed type void (__fastcall *off_D5F8C0[2])(BaseNotification *__hidden this);
// D60EC0: using guessed type void (__fastcall *off_D60EC0[2])(BaseNotification *__hidden this);
// D64990: using guessed type void (__fastcall *off_D64990[2])(PromoPopupNotification *__hidden this);
// D67018: using guessed type void (__fastcall *off_D67018[2])(BaseNotification *__hidden this);
// D679A8: using guessed type void (__fastcall *off_D679A8[2])(BaseNotification *__hidden this);
// D6A900: using guessed type void (__fastcall *off_D6A900[2])(BaseNotification *__hidden this);
// D6AB80: using guessed type void (__fastcall *off_D6AB80[2])(BaseNotification *__hidden this);
