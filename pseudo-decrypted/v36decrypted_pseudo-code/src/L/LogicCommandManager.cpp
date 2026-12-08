//
// Group: LogicCommandManager
// Total functions: 13
//

//----- (00000000002B856C) ----------------------------------------------------
_BYTE *__fastcall LogicCommandManager::decodeCommand(__int64 a1, char a2, char a3)
{
  int v6; // w23
  __int64 Command; // x0
  _BYTE *v8; // x19
  int v10; // [xsp+0h] [xbp-50h]
  _QWORD v11[3]; // [xsp+8h] [xbp-48h] BYREF

  v11[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = (*(*a1 + 248LL))(a1);
  Command = LogicCommandManager::createCommand(v6);
  if ( !Command )
  {
    if ( LogicCommandManager::sm_errorsEnabled )
    {
      String::format(v11, "LogicCommandManager::decodeCommand() - command is null, type:%d", v10);
      Debugger::error(v11);
      String::~String(v11);
    }
    return 0;
  }
  v8 = Command;
  if ( (*(*Command + 32LL))(Command) != v6 )
    Debugger::error(&str_6_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9762);
  if ( (*(*v8 + 32LL))(v8) >= 1000 && (a2 & 1) == 0
    || (*(*v8 + 32LL))(v8) >= 200 && (*(*v8 + 32LL))(v8) <= 499 && (a3 & 1) == 0
    || ((*(*v8 + 48LL))(v8, a1), v8[8]) )
  {
    (**v8)(v8);
    (*(*v8 + 16LL))(v8);
    return 0;
  }
  return v8;
}
// 2B8684: variable 'v10' is possibly undefined
// E0C7B0: using guessed type char LogicCommandManager::sm_errorsEnabled;

//----- (000000000035AB70) ----------------------------------------------------
void __fastcall LogicCommandManager::addCommand(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 *v24; // x8

  if ( a2 )
  {
    v2 = *(a1 + 12);
    if ( v2 != *(a1 + 8) )
      goto LABEL_23;
    v5 = 2 * v2 ? 2 * v2 : 5;
    if ( v2 >= v5 )
      goto LABEL_23;
    if ( v5 >> 61 )
      v6 = -1;
    else
      v6 = 8LL * v5;
    v7 = ___Znam(v6);
    v8 = *a1;
    v9 = (v2 - 1);
    v10 = v7;
    if ( v2 < 1 )
    {
LABEL_20:
      if ( v8 )
      {
        ___ZdaPv(v8);
        v2 = *(a1 + 12);
      }
      *a1 = v10;
      *(a1 + 8) = v5;
LABEL_23:
      v24 = *a1;
      *(a1 + 12) = v2 + 1;
      v24[v2] = a2;
      return;
    }
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_19;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_19:
    v8 = *a1;
    goto LABEL_20;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000038A110) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::decode(__int64 a1, __int64 a2)
{
  int v4; // w0
  __int64 v5; // x23
  int v6; // w21
  __int64 v7; // x8
  __int64 v8; // x22
  int v9; // w8
  __int64 v10; // x0
  __int64 v11; // x22
  int v12; // w24
  _QWORD *v13; // x8
  _BYTE *v14; // x0
  int v15; // w26
  _BYTE *v16; // x22
  int v17; // w27
  __int64 v18; // x0
  unsigned __int64 v19; // x0
  __int64 *v20; // x8
  __int64 v21; // x9
  unsigned __int64 v22; // x23
  __int64 v23; // x11
  int v24; // w9
  _QWORD *v25; // x10
  __int64 v26; // x9
  bool v27; // cc
  __int64 v28; // x10
  _OWORD *v29; // x14
  __int64 *v30; // x13
  __int128 *v31; // x8
  __int64 v32; // x15
  __int128 v33; // q0
  __int128 v34; // q1
  __int64 v35; // t1

  ChecksumEncoder::enableCheckSum(a2, 0);
  v4 = (*(*a2 + 248LL))(a2);
  v5 = *(a1 + 12);
  v6 = v4;
  if ( v5 >= 1 )
  {
    do
    {
      v7 = *a1 + 8 * v5;
      v8 = *(v7 - 8);
      --v5;
      if ( v8 )
      {
        (**v8)(*(v7 - 8));
        (*(*v8 + 16LL))(v8);
      }
    }
    while ( v5 > 0 );
  }
  v9 = *(a1 + 8);
  *(a1 + 12) = 0;
  if ( v9 < v6 )
  {
    if ( v6 >> 61 )
      v10 = -1;
    else
      v10 = 8LL * v6;
    v11 = ___Znam(v10);
    if ( *a1 )
      ___ZdaPv(*a1);
    *a1 = v11;
    *(a1 + 8) = v6;
  }
  if ( v6 >= 1 )
  {
    v12 = 0;
    while ( 1 )
    {
      v14 = LogicCommandManager::decodeCommand(a2, 1, 1);
      v15 = *(a1 + 12);
      v16 = v14;
      if ( v15 == *(a1 + 8) )
      {
        v17 = 2 * v15 ? 2 * v15 : 5;
        if ( v15 < v17 )
          break;
      }
LABEL_16:
      v13 = *a1;
      ++v12;
      *(a1 + 12) = v15 + 1;
      v13[v15] = v16;
      if ( v12 == v6 )
        return ChecksumEncoder::enableCheckSum(a2, 1);
    }
    if ( v17 >> 61 )
      v18 = -1;
    else
      v18 = 8LL * v17;
    v19 = ___Znam(v18);
    v20 = *a1;
    v21 = (v15 - 1);
    v22 = v19;
    if ( v15 < 1 )
    {
LABEL_35:
      if ( v20 )
      {
        ___ZdaPv(v20);
        v15 = *(a1 + 12);
      }
      *a1 = v22;
      *(a1 + 8) = v17;
      goto LABEL_16;
    }
    v23 = v21 + 1;
    if ( (v21 + 1) >= 4 )
    {
      v26 = v21;
      if ( v19 >= &v20[v26 + 1] || (v27 = v19 + v26 * 8 + 8 > v20, v24 = v15, v25 = v19, !v27) )
      {
        v28 = v23 & 0x1FFFFFFFCLL;
        v29 = (v19 + 16);
        v24 = v15 - (v23 & 0xFFFFFFFC);
        v30 = &v20[v28];
        v25 = (v19 + v28 * 8);
        v31 = (v20 + 2);
        v32 = v23 & 0x1FFFFFFFCLL;
        do
        {
          v33 = *(v31 - 1);
          v34 = *v31;
          v32 -= 4;
          v31 += 2;
          *(v29 - 1) = v33;
          *v29 = v34;
          v29 += 2;
        }
        while ( v32 );
        v20 = v30;
        if ( v23 == (v23 & 0x1FFFFFFFCLL) )
          goto LABEL_34;
      }
    }
    else
    {
      v24 = v15;
      v25 = v19;
    }
    do
    {
      v35 = *v20++;
      --v24;
      *v25++ = v35;
    }
    while ( v24 > 0 );
LABEL_34:
    v20 = *a1;
    goto LABEL_35;
  }
  return ChecksumEncoder::enableCheckSum(a2, 1);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000049A320) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::destruct(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x21
  __int64 i; // x22
  __int64 v5; // x20
  __int64 result; // x0

  v2 = a1 + 12;
  v1 = *(a1 + 12);
  if ( v1 >= 1 )
  {
    for ( i = 0; i < v1; ++i )
    {
      v5 = *(*a1 + 8 * i);
      if ( v5 )
      {
        (**v5)(*(*a1 + 8 * i));
        (*(*v5 + 16LL))(v5);
        v1 = *v2;
      }
    }
  }
  result = *(a1 + 16);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 16);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 16) = 0;
  }
  *v2 = 0;
  *(v2 + 8) = 0;
  *(v2 + 16) = 0;
  return result;
}

//----- (00000000005222F0) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::isCommandAllowedInCurrentState(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // [xsp+0h] [xbp-40h]
  _QWORD v6[3]; // [xsp+8h] [xbp-38h] BYREF

  v6[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (*(*a2 + 32LL))(a2) >= 1000 )
  {
    Debugger::error("Execute command failed! Debug commands are not allowed when debug is off.");
    return 0;
  }
  if ( (*(*a2 + 32LL))(a2) < 500 || (*(*a2 + 32LL))(a2) > 599 )
    return 1;
  result = LogicHomeMode::getState(*(a1 + 24));
  if ( result != 1 )
  {
    (*(*a2 + 32LL))(a2);
    String::format(v6, "Execute command failed! Command is only allowed in home state. Command: %d", v5);
    Debugger::error(v6);
    String::~String(v6);
    return 0;
  }
  return result;
}
// 5223A4: variable 'v5' is possibly undefined

//----- (0000000000705648) ----------------------------------------------------
// Alternative name is '_ZN19LogicCommandManagerC1EP13LogicHomeMode'
_QWORD *__fastcall LogicCommandManager::LogicCommandManager(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // x20
  _QWORD *result; // x0

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  a1[3] = a2;
  *a1 = ___Znam(80);
  *(a1 + 2) = 10;
  v3 = ___Znwm(8u);
  result = LogicCommandManagerListener::LogicCommandManagerListener(v3);
  a1[2] = v3;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000075F52C) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::loadCommandFromJSON(__int64 a1)
{
  __int64 JSONNumber; // x20
  int IntValue; // w0
  __int64 JSONObject; // x0
  _BYTE v6[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v7[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v8; // [xsp+28h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v7, "ct");
  JSONNumber = LogicJSONObject::getJSONNumber(a1, v7);
  String::~String(v7);
  if ( JSONNumber )
  {
    IntValue = LogicJSONNumber::getIntValue(JSONNumber);
    JSONNumber = LogicCommandManager::createCommand(IntValue);
    String::String(v6, "c");
    JSONObject = LogicJSONObject::getJSONObject(a1, v6);
    (*(*JSONNumber + 80LL))(JSONNumber, JSONObject);
    String::~String(v6);
  }
  else
  {
    Debugger::error("loadCommandFromJSON - Unknown command type");
  }
  return JSONNumber;
}

//----- (00000000007C41D8) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::createCommand(int a1)
{
  __int64 v1; // x19
  int v3; // [xsp+0h] [xbp-30h]
  _QWORD v4[3]; // [xsp+8h] [xbp-28h] BYREF

  v4[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( a1 )
  {
    case 201:
      v1 = ___Znwm(0x38u);
      LogicChangeAvatarNameCommand::LogicChangeAvatarNameCommand(v1);
      break;
    case 202:
      v1 = ___Znwm(0x38u);
      LogicDiamondsAddedCommand::LogicDiamondsAddedCommand(v1);
      break;
    case 203:
      v1 = ___Znwm(0x50u);
      LogicGiveDeliveryItemsCommand::LogicGiveDeliveryItemsCommand(v1);
      break;
    case 204:
      v1 = ___Znwm(0x28u);
      LogicDayChangedCommand::LogicDayChangedCommand(v1);
      break;
    case 205:
      v1 = ___Znwm(0x38u);
      LogicServerCommand::LogicServerCommand(v1);
      *(v1 + 32) = 0;
      *(v1 + 40) = 0;
      *v1 = &off_D31228;
      *(v1 + 48) = 0;
      break;
    case 206:
      v1 = ___Znwm(0x28u);
      LogicAddNotificationCommand::LogicAddNotificationCommand(v1);
      break;
    case 207:
      v1 = ___Znwm(0x28u);
      LogicChangeResourcesCommand::LogicChangeResourcesCommand(v1);
      break;
    case 208:
      v1 = ___Znwm(0x28u);
      LogicTransactionsRevokedCommand::LogicTransactionsRevokedCommand(v1);
      break;
    case 209:
      v1 = ___Znwm(0x28u);
      LogicKeyPoolChangedCommand::LogicKeyPoolChangedCommand(v1);
      break;
    case 210:
      v1 = ___Znwm(0x30u);
      LogicIAPChangedCommand::LogicIAPChangedCommand(v1);
      break;
    case 211:
      v1 = ___Znwm(0x28u);
      LogicOffersChangedCommand::LogicOffersChangedCommand(v1);
      break;
    case 212:
      v1 = ___Znwm(0x28u);
      LogicPlayerDataChangedCommand::LogicPlayerDataChangedCommand(v1);
      break;
    case 213:
      v1 = ___Znwm(0x28u);
      LogicInviteBlockingChangedCommand::LogicInviteBlockingChangedCommand(v1);
      break;
    case 214:
      v1 = ___Znwm(0x28u);
      LogicGemNameChangeStateChangedCommand::LogicGemNameChangeStateChangedCommand(v1, 0, 0);
      break;
    case 215:
      v1 = ___Znwm(0x28u);
      LogicSetSupportedCreatorCommand::LogicSetSupportedCreatorCommand(v1);
      break;
    case 216:
      v1 = ___Znwm(0x30u);
      LogicCooldownExpiredCommand::LogicCooldownExpiredCommand(v1);
      break;
    case 217:
      v1 = ___Znwm(0x28u);
      LogicProLeagueSeasonChangedCommand::LogicProLeagueSeasonChangedCommand(v1);
      break;
    case 218:
      v1 = ___Znwm(0x28u);
      LogicBrawlPassSeasonChangedCommand::LogicBrawlPassSeasonChangedCommand(v1);
      break;
    case 219:
      v1 = ___Znwm(0x28u);
      LogicBrawlPassUnlockedCommand::LogicBrawlPassUnlockedCommand(v1);
      break;
    case 220:
      v1 = ___Znwm(0x28u);
      LogicHeroWinQuestsChangedCommand::LogicHeroWinQuestsChangedCommand(v1, 0);
      break;
    case 221:
      v1 = ___Znwm(0x28u);
      LogicTeamChatMuteStateChangedCommand::LogicTeamChatMuteStateChangedCommand(v1);
      break;
    case 222:
      v1 = ___Znwm(0x28u);
      LogicRankedSeasonChangedCommand::LogicRankedSeasonChangedCommand(v1);
      break;
    case 223:
      v1 = ___Znwm(0x28u);
      LogicCooldownAddedCommand::LogicCooldownAddedCommand(v1);
      break;
    case 224:
      v1 = ___Znwm(0x28u);
      LogicSetESportsHubNotificationCommand::LogicSetESportsHubNotificationCommand(v1);
      break;
    case 225:
    case 226:
    case 227:
    case 228:
    case 229:
    case 230:
    case 231:
    case 232:
    case 233:
    case 234:
    case 235:
    case 236:
    case 237:
    case 238:
    case 239:
    case 240:
    case 241:
    case 242:
    case 243:
    case 244:
    case 245:
    case 246:
    case 247:
    case 248:
    case 249:
    case 250:
    case 251:
    case 252:
    case 253:
    case 254:
    case 255:
    case 256:
    case 257:
    case 258:
    case 259:
    case 260:
    case 261:
    case 262:
    case 263:
    case 264:
    case 265:
    case 266:
    case 267:
    case 268:
    case 269:
    case 270:
    case 271:
    case 272:
    case 273:
    case 274:
    case 275:
    case 276:
    case 277:
    case 278:
    case 279:
    case 280:
    case 281:
    case 282:
    case 283:
    case 284:
    case 285:
    case 286:
    case 287:
    case 288:
    case 289:
    case 290:
    case 291:
    case 292:
    case 293:
    case 294:
    case 295:
    case 296:
    case 297:
    case 298:
    case 299:
    case 300:
    case 301:
    case 302:
    case 303:
    case 304:
    case 305:
    case 306:
    case 307:
    case 308:
    case 309:
    case 310:
    case 311:
    case 312:
    case 313:
    case 314:
    case 315:
    case 316:
    case 317:
    case 318:
    case 319:
    case 320:
    case 321:
    case 322:
    case 323:
    case 324:
    case 325:
    case 326:
    case 327:
    case 328:
    case 329:
    case 330:
    case 331:
    case 332:
    case 333:
    case 334:
    case 335:
    case 336:
    case 337:
    case 338:
    case 339:
    case 340:
    case 341:
    case 342:
    case 343:
    case 344:
    case 345:
    case 346:
    case 347:
    case 348:
    case 349:
    case 350:
    case 351:
    case 352:
    case 353:
    case 354:
    case 355:
    case 356:
    case 357:
    case 358:
    case 359:
    case 360:
    case 361:
    case 362:
    case 363:
    case 364:
    case 365:
    case 366:
    case 367:
    case 368:
    case 369:
    case 370:
    case 371:
    case 372:
    case 373:
    case 374:
    case 375:
    case 376:
    case 377:
    case 378:
    case 379:
    case 380:
    case 381:
    case 382:
    case 383:
    case 384:
    case 385:
    case 386:
    case 387:
    case 388:
    case 389:
    case 390:
    case 391:
    case 392:
    case 393:
    case 394:
    case 395:
    case 396:
    case 397:
    case 398:
    case 399:
    case 400:
    case 401:
    case 402:
    case 403:
    case 404:
    case 405:
    case 406:
    case 407:
    case 408:
    case 409:
    case 410:
    case 411:
    case 412:
    case 413:
    case 414:
    case 415:
    case 416:
    case 417:
    case 418:
    case 419:
    case 420:
    case 421:
    case 422:
    case 423:
    case 424:
    case 425:
    case 426:
    case 427:
    case 428:
    case 429:
    case 430:
    case 431:
    case 432:
    case 433:
    case 434:
    case 435:
    case 436:
    case 437:
    case 438:
    case 439:
    case 440:
    case 441:
    case 442:
    case 443:
    case 444:
    case 445:
    case 446:
    case 447:
    case 448:
    case 449:
    case 450:
    case 451:
    case 452:
    case 453:
    case 454:
    case 455:
    case 456:
    case 457:
    case 458:
    case 459:
    case 460:
    case 461:
    case 462:
    case 463:
    case 464:
    case 465:
    case 466:
    case 467:
    case 468:
    case 469:
    case 470:
    case 471:
    case 472:
    case 473:
    case 474:
    case 475:
    case 476:
    case 477:
    case 478:
    case 479:
    case 480:
    case 481:
    case 482:
    case 483:
    case 484:
    case 485:
    case 486:
    case 487:
    case 488:
    case 489:
    case 490:
    case 491:
    case 492:
    case 493:
    case 494:
    case 495:
    case 496:
    case 497:
    case 498:
    case 499:
    case 501:
    case 502:
    case 504:
    case 510:
    case 513:
    case 516:
    case 518:
      goto LABEL_6;
    case 500:
      v1 = ___Znwm(0x20u);
      LogicGatchaCommand::LogicGatchaCommand(v1);
      break;
    case 503:
      v1 = ___Znwm(0x28u);
      LogicClaimDailyRewardCommand::LogicClaimDailyRewardCommand(v1);
      break;
    case 505:
      v1 = ___Znwm(0x28u);
      LogicSetPlayerThumbnailCommand::LogicSetPlayerThumbnailCommand(v1);
      break;
    case 506:
      v1 = ___Znwm(0x28u);
      LogicSelectSkinCommand::LogicSelectSkinCommand(v1);
      break;
    case 507:
      v1 = ___Znwm(0x28u);
      LogicUnlockSkinCommand::LogicUnlockSkinCommand(v1);
      break;
    case 508:
      v1 = ___Znwm(0x20u);
      LogicChangeControlModeCommand::LogicChangeControlModeCommand(v1);
      break;
    case 509:
      v1 = ___Znwm(0x20u);
      LogicPurchaseDoubleCoinsCommand::LogicPurchaseDoubleCoinsCommand(v1);
      break;
    case 511:
      v1 = ___Znwm(0x20u);
      LogicCommand::LogicCommand(v1);
      *v1 = &off_D66940;
      break;
    case 512:
      v1 = ___Znwm(0x20u);
      LogicToggleInGameHintsCommand::LogicToggleInGameHintsCommand(v1);
      break;
    case 514:
      v1 = ___Znwm(0x28u);
      LogicDeleteNotificationCommand::LogicDeleteNotificationCommand(v1);
      break;
    case 515:
      v1 = ___Znwm(0x30u);
      LogicClearShopTickersCommand::LogicClearShopTickersCommand(v1, 0, 0, 0, 0);
      break;
    case 517:
      v1 = ___Znwm(0x30u);
      LogicClaimRankUpRewardCommand::LogicClaimRankUpRewardCommand(v1, 0, 0, 0, 0);
      break;
    case 519:
      v1 = ___Znwm(0x28u);
      LogicPurchaseOfferCommand::LogicPurchaseOfferCommand(v1, 0, 0);
      break;
    case 520:
      v1 = ___Znwm(0x28u);
      LogicLevelUpCommand::LogicLevelUpCommand(v1);
      break;
    case 521:
      v1 = ___Znwm(0x20u);
      LogicPurchaseHeroLvlUpMaterialCommand::LogicPurchaseHeroLvlUpMaterialCommand(v1, 0);
      break;
    case 522:
      v1 = ___Znwm(0x30u);
      LogicHeroSeenCommand::LogicHeroSeenCommand(v1);
      break;
    case 523:
      v1 = ___Znwm(0x28u);
      LogicClaimAdRewardCommand::LogicClaimAdRewardCommand(v1);
      break;
    case 524:
      v1 = ___Znwm(0x20u);
      LogicVideoStartedCommand::LogicVideoStartedCommand(v1, 0);
      break;
    case 525:
      v1 = ___Znwm(0x28u);
      LogicSelectCharacterCommand::LogicSelectCharacterCommand(v1);
      break;
    case 526:
      v1 = ___Znwm(0x20u);
      LogicUnlockFreeSkinsCommand::LogicUnlockFreeSkinsCommand(v1);
      break;
    case 527:
      v1 = ___Znwm(0x28u);
      LogicSetPlayerNameColorCommand::LogicSetPlayerNameColorCommand(v1);
      break;
    case 528:
      v1 = ___Znwm(0x28u);
      LogicViewInboxNotificationCommand::LogicViewInboxNotificationCommand(v1);
      break;
    case 529:
      v1 = ___Znwm(0x28u);
      LogicSelectStarPowerCommand::LogicSelectStarPowerCommand(v1);
      break;
    case 530:
      v1 = ___Znwm(0x20u);
      LogicSetPlayerAgeCommand::LogicSetPlayerAgeCommand(v1);
      break;
    case 531:
      v1 = ___Znwm(0x28u);
      LogicCancelPurchaseOfferCommand::LogicCancelPurchaseOfferCommand(v1, 0, 0);
      break;
    case 532:
      v1 = ___Znwm(0x28u);
      LogicItemSeenCommand::LogicItemSeenCommand(v1);
      break;
    case 533:
      v1 = ___Znwm(0x20u);
      LogicQuestsSeenCommand::LogicQuestsSeenCommand(v1);
      break;
    case 534:
      v1 = ___Znwm(0x28u);
      LogicPurchaseBrawlPassCommand::LogicPurchaseBrawlPassCommand(v1, 0, 0);
      break;
    case 535:
      v1 = ___Znwm(0x28u);
      LogicClaimTailRewardCommand::LogicClaimTailRewardCommand(v1, 0, 0);
      break;
    case 536:
      v1 = ___Znwm(0x20u);
      LogicPurchaseBrawlPassProgressCommand::LogicPurchaseBrawlPassProgressCommand(v1, 0);
      break;
    case 537:
      v1 = ___Znwm(0x28u);
      LogicVanityItemSeenCommand::LogicVanityItemSeenCommand(v1, 0);
      break;
    case 538:
      v1 = ___Znwm(0x30u);
      LogicSelectEmoteCommand::LogicSelectEmoteCommand(v1, 0, 0);
      break;
    case 539:
      v1 = ___Znwm(0x20u);
      LogicBrawlPassAutoCollectWarningSeenCommand::LogicBrawlPassAutoCollectWarningSeenCommand(v1, 0);
      break;
    case 540:
      v1 = ___Znwm(0x20u);
      LogicPurchaseChallengeLivesCommand::LogicPurchaseChallengeLivesCommand(v1);
      break;
    case 541:
      v1 = ___Znwm(0x20u);
      LogicClearESportsHubNotificationCommand::LogicClearESportsHubNotificationCommand(v1);
      break;
    case 542:
      v1 = ___Znwm(0x28u);
      LogicSelectGroupSkinCommand::LogicSelectGroupSkinCommand(v1);
      break;
    default:
      if ( a1 == 1000 )
      {
        if ( LogicCommandManager::sm_errorsEnabled )
          Debugger::error("LogicCommandManager::createCommand() - Debug command is not allowed when debug is off.");
      }
      else
      {
LABEL_6:
        if ( LogicCommandManager::sm_errorsEnabled )
        {
          String::format(v4, "LogicCommandManager::createCommand() - Unknown command type: %d", v3);
          Debugger::error(v4);
          String::~String(v4);
        }
      }
      v1 = 0;
      break;
  }
  return v1;
}
// 7C426C: variable 'v3' is possibly undefined
// D31228: using guessed type __int64 (__fastcall *off_D31228)(LogicDecreaseHeroScoreCommand *__hidden this);
// D66940: using guessed type __int64 (__fastcall *off_D66940)(LogicHelpOpenedCommand *__hidden this);
// E0C7B0: using guessed type char LogicCommandManager::sm_errorsEnabled;

//----- (00000000007C7598) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::tick(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  int v4; // w25
  __int64 v5; // x22
  int v6; // w10
  __int64 v7; // x9
  int v8; // w8
  unsigned __int64 v9; // x10
  __int64 v10; // x12
  __int64 v11; // x9
  _OWORD *v12; // x12
  __int64 v13; // x13
  __int128 v14; // q1
  _QWORD *v15; // x9
  int v16; // [xsp+0h] [xbp-60h]
  _QWORD v17[3]; // [xsp+8h] [xbp-58h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = LogicHomeMode::getTick(*(a1 + 24));
  if ( *(a1 + 12) >= 1 )
  {
    v3 = result;
    v4 = 0;
    do
    {
      v5 = *(*a1 + 8LL * v4);
      result = LogicCommandManager::isCommandAllowedInCurrentState(a1, v5);
      if ( (result & 1) != 0 )
      {
        result = LogicCommand::getExecuteTick(v5);
        if ( v3 >= result )
        {
          v6 = *(a1 + 12);
          v7 = *a1;
          v8 = v6 - 1 - v4;
          *(a1 + 12) = v6 - 1;
          if ( v6 - 1 > v4 && v8 >= 1 )
          {
            v9 = (v6 - v4 - 2) + 1LL;
            v10 = v7 + 8LL * v4;
            if ( v9 < 4 )
            {
              v11 = v7 + 8LL * v4;
              goto LABEL_14;
            }
            v8 -= v9 & 0xFFFFFFFC;
            v11 = v10 + 8 * (v9 & 0x1FFFFFFFCLL);
            v12 = (v10 + 16);
            v13 = v9 & 0x1FFFFFFFCLL;
            do
            {
              v14 = *(v12 + 8);
              v13 -= 4;
              *(v12 - 1) = *(v12 - 8);
              *v12 = v14;
              v12 += 2;
            }
            while ( v13 );
            if ( v9 != (v9 & 0x1FFFFFFFCLL) )
            {
LABEL_14:
              v15 = (v11 + 8);
              do
              {
                --v8;
                *(v15 - 1) = *v15;
                ++v15;
              }
              while ( v8 > 0 );
            }
          }
          if ( (*(*v5 + 24LL))(v5, *(a1 + 24), 3, 0) )
          {
            (*(*v5 + 32LL))(v5);
            String::format(v17, "Failed to execute command: %d failCode: %d", v16);
            Debugger::warning();
            String::~String(v17);
            (**v5)(v5);
            result = (*(*v5 + 16LL))(v5);
          }
          else
          {
            LogicCommand::setExecuteTick(v5, v3);
            result = (*(**(a1 + 16) + 24LL))(*(a1 + 16), v5);
          }
          continue;
        }
        ++v4;
      }
    }
    while ( v4 < *(a1 + 12) );
  }
  return result;
}
// 7C76FC: variable 'v16' is possibly undefined

//----- (000000000085E668) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::encode(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 i; // x23
  __int64 v6; // x22
  unsigned int v7; // w0

  ChecksumEncoder::enableCheckSum(a2, 0);
  v4 = *(a1 + 12);
  (*(*a2 + 128LL))(a2, v4);
  if ( v4 >= 1 )
  {
    for ( i = 0; i != v4; ++i )
    {
      v6 = *(*a1 + 8 * i);
      v7 = (*(*v6 + 32LL))(v6);
      (*(*a2 + 128LL))(a2, v7);
      (*(*v6 + 40LL))(v6, a2);
    }
  }
  return ChecksumEncoder::enableCheckSum(a2, 1);
}

//----- (0000000000870160) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::encodeCommand(__int64 a1, __int64 a2)
{
  unsigned int v4; // w0

  v4 = (*(*a2 + 32LL))(a2);
  (*(*a1 + 128LL))(a1, v4);
  return (*(*a2 + 40LL))(a2, a1);
}

//----- (00000000008CFB78) ----------------------------------------------------
__int64 __fastcall LogicCommandManager::setListener(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  result = *(a1 + 16);
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = *(a1 + 16);
    if ( result )
      result = (*(*result + 8LL))(result);
    *(a1 + 16) = 0;
  }
  *(a1 + 16) = a2;
  return result;
}

//----- (00000000008DAC8C) ----------------------------------------------------
void __fastcall LogicCommandManager::saveCommandToJSON(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  int v5; // w0
  __int64 v6; // x0
  _BYTE v7[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v8[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v9; // [xsp+28h] [xbp-28h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v8, "ct");
  v4 = ___Znwm(0x18u);
  v5 = (*(*a2 + 32LL))(a2);
  LogicJSONNumber::LogicJSONNumber(v4, v5);
  LogicJSONObject::put(a1, v8, v4);
  String::~String(v8);
  String::String(v7, "c");
  v6 = (*(*a2 + 72LL))(a2);
  LogicJSONObject::put(a1, v7, v6);
  String::~String(v7);
}
