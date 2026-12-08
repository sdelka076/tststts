//
// Group: ubrk_open_58
// Total functions: 1
//

//----- (000000000027B9BC) ----------------------------------------------------
unsigned __int64 __fastcall _ubrk_open_58(int a1, char *a2, unsigned __int64 a3, int a4, int *a5)
{
  icu_58::UObject *v8; // x22
  unsigned __int64 CharacterInstance; // x0
  unsigned __int64 v10; // x23
  _OWORD v12[9]; // [xsp+0h] [xbp-540h] BYREF
  _BYTE v13[224]; // [xsp+98h] [xbp-4A8h] BYREF
  _BYTE v14[224]; // [xsp+178h] [xbp-3C8h] BYREF
  _BYTE v15[224]; // [xsp+258h] [xbp-2E8h] BYREF
  _BYTE v16[224]; // [xsp+338h] [xbp-208h] BYREF
  _BYTE v17[224]; // [xsp+418h] [xbp-128h] BYREF
  __int64 v18; // [xsp+4F8h] [xbp-48h]

  v18 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( *a5 > 0 )
    return 0;
  switch ( a1 )
  {
    case 0:
      v8 = v17;
      icu_58::Locale::Locale(v17, a2, 0, 0, 0);
      CharacterInstance = icu_58::BreakIterator::createCharacterInstance(v17, a5);
      goto LABEL_9;
    case 1:
      v8 = v16;
      icu_58::Locale::Locale(v16, a2, 0, 0, 0);
      CharacterInstance = icu_58::BreakIterator::createWordInstance(v16, a5);
      goto LABEL_9;
    case 2:
      v8 = v15;
      icu_58::Locale::Locale(v15, a2, 0, 0, 0);
      CharacterInstance = icu_58::BreakIterator::createLineInstance(v15, a5);
      goto LABEL_9;
    case 3:
      v8 = v14;
      icu_58::Locale::Locale(v14, a2, 0, 0, 0);
      CharacterInstance = icu_58::BreakIterator::createSentenceInstance(v14, a5);
      goto LABEL_9;
    case 4:
      v8 = v13;
      icu_58::Locale::Locale(v13, a2, 0, 0, 0);
      CharacterInstance = icu_58::BreakIterator::createTitleInstance(v13, a5);
LABEL_9:
      v10 = CharacterInstance;
      icu_58::Locale::~Locale(v8);
      if ( *a5 > 0 )
        return 0;
      if ( v10 )
      {
        if ( a3 )
        {
          memset(v12, 0, sizeof(v12));
          HIDWORD(v12[0]) = 144;
          LODWORD(v12[0]) = 878368812;
          _utext_openUChars_58(v12, a3, a4, a5);
          (*(*v10 + 64LL))(v10, v12, a5);
        }
      }
      else
      {
        *a5 = 7;
      }
      break;
    default:
      v10 = 0;
      *a5 = 1;
      return v10;
  }
  return v10;
}
