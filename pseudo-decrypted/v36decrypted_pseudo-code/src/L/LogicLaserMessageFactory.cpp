//
// Group: LogicLaserMessageFactory
// Total functions: 4
//

//----- (0000000000284184) ----------------------------------------------------
__int64 __fastcall LogicLaserMessageFactory::destruct(LogicMessageFactory *a1)
{
  __int64 result; // x0

  result = LogicMessageFactory::destruct(a1);
  *(a1 + 8) = 0;
  return result;
}
// 3955A4: using guessed type _QWORD LogicMessageFactory::destruct(LogicMessageFactory *__hidden this);

//----- (0000000000513E58) ----------------------------------------------------
__int64 __fastcall LogicLaserMessageFactory::createMessageByType(__int64 a1, int a2)
{
  unsigned __int64 v2; // x30
  unsigned __int64 v3; // x19
  __int64 v4; // x20

  v3 = v2;
  if ( *(a1 + 8) )
  {
    v4 = 0;
    if ( a2 <= 23455 )
    {
      if ( a2 == 10109 )
      {
LABEL_10:
        v4 = ___Znwm(0x88u);
        UdpCheckConnectionMessage::UdpCheckConnectionMessage(v4);
      }
      else if ( a2 == 19002 )
      {
LABEL_12:
        v4 = ___Znwm(0x98u);
        UdpLatencyTestRequestMessage::UdpLatencyTestRequestMessage(v4);
      }
      goto LABEL_408;
    }
    if ( a2 == 23456 )
    {
LABEL_14:
      v4 = ___Znwm(0x148u);
      PiranhaMessage::PiranhaMessage();
      *v4 = off_D39EE8;
      *(v4 + 136) = 0u;
      *(v4 + 152) = 0u;
      *(v4 + 168) = 0u;
      *(v4 + 184) = 0u;
      *(v4 + 197) = 0;
      *(v4 + 216) = 0;
      *(v4 + 208) = 0;
      *(v4 + 223) = 0;
      *(v4 + 232) = -1;
      *(v4 + 236) = 0;
      *(v4 + 320) = 0;
      *(v4 + 256) = 0u;
      *(v4 + 272) = 0u;
      *(v4 + 288) = 0u;
      *(v4 + 240) = 0u;
      *(v4 + 300) = 0u;
      goto LABEL_408;
    }
    if ( a2 == 24109 )
    {
LABEL_11:
      v4 = ___Znwm(0xA8u);
      VisionUpdateMessage::VisionUpdateMessage(v4);
      goto LABEL_408;
    }
    if ( a2 != 29002 )
      goto LABEL_408;
LABEL_13:
    v4 = ___Znwm(0x98u);
    UdpLatencyTestResponseMessage::UdpLatencyTestResponseMessage(v4);
    goto LABEL_408;
  }
  v4 = 0;
  if ( a2 <= 16999 )
  {
    if ( a2 > 14100 )
    {
      if ( a2 > 15792 )
      {
        switch ( a2 )
        {
          case 16000:
            v4 = ___Znwm(0x88u);
            LogicDeviceLinkCodeRequestMessage::LogicDeviceLinkCodeRequestMessage(v4);
            break;
          case 16001:
            v4 = ___Znwm(0x88u);
            LogicDeviceLinkMenuClosedMessage::LogicDeviceLinkMenuClosedMessage(v4);
            break;
          case 16002:
            v4 = ___Znwm(0x98u);
            LogicDeviceLinkEnterCodeMessage::LogicDeviceLinkEnterCodeMessage(v4);
            break;
          case 16003:
            v4 = ___Znwm(0xC0u);
            LogicDeviceLinkConfirmYesMessage::LogicDeviceLinkConfirmYesMessage(v4);
            break;
          default:
            if ( a2 == 15793 )
            {
              v4 = ___Znwm(0x88u);
              GetTokenFriendMessage::GetTokenFriendMessage(v4);
            }
            else if ( a2 == 16939 )
            {
              v4 = ___Znwm(0x88u);
              AskApiTokenMessage::AskApiTokenMessage(v4);
            }
            break;
        }
      }
      else
      {
        switch ( a2 )
        {
          case 14101:
            v4 = ___Znwm(0x88u);
            GoHomeMessage::GoHomeMessage(v4);
            break;
          case 14102:
            v4 = ___Znwm(0xB0u);
            EndClientTurnMessage::EndClientTurnMessage(v4);
            break;
          case 14103:
            v4 = ___Znwm(0xA0u);
            MatchmakeRequestMessage::MatchmakeRequestMessage(v4);
            break;
          case 14104:
            v4 = ___Znwm(0x98u);
            StartSpectateMessage::StartSpectateMessage(v4);
            break;
          case 14105:
            v4 = ___Znwm(0x98u);
            HomeLogicStoppedMessage::HomeLogicStoppedMessage(v4);
            break;
          case 14106:
            v4 = ___Znwm(0x88u);
            CancelMatchmakingMessage::CancelMatchmakingMessage(v4);
            break;
          case 14107:
            v4 = ___Znwm(0x88u);
            StopSpectateMessage::StopSpectateMessage(v4);
            break;
          case 14108:
            v4 = ___Znwm(0x88u);
            GoHomeFromSpectateMessage::GoHomeFromSpectateMessage(v4);
            break;
          case 14109:
            v4 = ___Znwm(0x88u);
            GoHomeFromOfflinePractiseMessage::GoHomeFromOfflinePractiseMessage(v4);
            break;
          case 14110:
            v4 = ___Znwm(0xA8u);
            AskForBattleEndMessage::AskForBattleEndMessage(v4);
            break;
          case 14113:
            v4 = ___Znwm(0xA0u);
            GetPlayerProfileMessage::GetPlayerProfileMessage(v4);
            break;
          case 14114:
            v4 = ___Znwm(0x88u);
            GetBattleLogMessage::GetBattleLogMessage(v4);
            break;
          case 14115:
            v4 = ___Znwm(0x98u);
            PiranhaMessage::PiranhaMessage();
            *v4 = off_D3F8D8;
            *(v4 + 144) = 0;
            *(v4 + 136) = 0;
            break;
          case 14116:
            v4 = ___Znwm(0x98u);
            PiranhaMessage::PiranhaMessage();
            *v4 = off_D33BA8;
            String::String((v4 + 136));
            String::operator=(v4 + 136, str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_11972);
            break;
          case 14166:
            v4 = ___Znwm(0x88u);
            ChronosEventSeenMessage::ChronosEventSeenMessage(v4);
            break;
          case 14177:
            v4 = ___Znwm(0x88u);
            PlayAgainMessage::PlayAgainMessage(v4, 0);
            break;
          case 14178:
            v4 = ___Znwm(0x90u);
            DebugCommandMessage::DebugCommandMessage(v4);
            break;
          case 14199:
            v4 = ___Znwm(0x90u);
            LookForGameRoomRequestMessage::LookForGameRoomRequestMessage(v4, 0, 0);
            break;
          case 14201:
            v4 = ___Znwm(0xA0u);
            BindFacebookAccountMessage::BindFacebookAccountMessage(v4);
            break;
          case 14202:
            v4 = ___Znwm(0xA0u);
            BindKakaoAccountMessage::BindKakaoAccountMessage(v4);
            break;
          case 14203:
            v4 = ___Znwm(0xA0u);
            BindLineAccountMessage::BindLineAccountMessage(v4);
            break;
          case 14211:
            v4 = ___Znwm(0x88u);
            UnbindFacebookAccountMessage::UnbindFacebookAccountMessage(v4);
            break;
          case 14212:
            v4 = ___Znwm(0xD8u);
            BindGamecenterAccountMessage::BindGamecenterAccountMessage(v4);
            break;
          case 14213:
            v4 = ___Znwm(0x88u);
            UnbindKakaoAccountMessage::UnbindKakaoAccountMessage(v4);
            break;
          case 14214:
            v4 = ___Znwm(0x88u);
            UnbindLineAccountMessage::UnbindLineAccountMessage(v4);
            break;
          case 14262:
            v4 = ___Znwm(0xA0u);
            BindGoogleServiceAccountMessage::BindGoogleServiceAccountMessage(v4);
            break;
          case 14266:
            v4 = ___Znwm(0xA0u);
            BindTencentAccountMessage::BindTencentAccountMessage(v4);
            break;
          case 14267:
            v4 = ___Znwm(0xA0u);
            TencentAntiAddictionInstructionExecutedMessage::TencentAntiAddictionInstructionExecutedMessage(v4);
            break;
          case 14268:
            v4 = ___Znwm(0x88u);
            TencentCheckCanPayMessage::TencentCheckCanPayMessage(v4);
            break;
          case 14277:
            v4 = ___Znwm(0x88u);
            GetSeasonRewardsMessage::GetSeasonRewardsMessage(v4, 0);
            break;
          case 14299:
            v4 = ___Znwm(0x90u);
            SetAllianceCountryMessage::SetAllianceCountryMessage(v4);
            break;
          case 14301:
            v4 = ___Znwm(0xB8u);
            CreateAllianceMessage::CreateAllianceMessage(v4);
            break;
          case 14302:
            v4 = ___Znwm(0x98u);
            AskForAllianceDataMessage::AskForAllianceDataMessage(v4);
            break;
          case 14303:
            v4 = ___Znwm(0x88u);
            AskForJoinableAlliancesListMessage::AskForJoinableAlliancesListMessage(v4);
            break;
          case 14304:
            v4 = ___Znwm(0x88u);
            AskForAllianceStreamMessage::AskForAllianceStreamMessage(v4);
            break;
          case 14305:
            v4 = ___Znwm(0x90u);
            JoinAllianceMessage::JoinAllianceMessage(v4);
            break;
          case 14306:
            v4 = ___Znwm(0x98u);
            ChangeAllianceMemberRoleMessage::ChangeAllianceMemberRoleMessage(v4);
            break;
          case 14307:
            v4 = ___Znwm(0x98u);
            KickAllianceMemberMessage::KickAllianceMemberMessage(v4);
            break;
          case 14308:
            v4 = ___Znwm(0x88u);
            LeaveAllianceMessage::LeaveAllianceMessage(v4);
            break;
          case 14315:
            v4 = ___Znwm(0x90u);
            ChatToAllianceStreamMessage::ChatToAllianceStreamMessage(v4);
            break;
          case 14316:
            v4 = ___Znwm(0xB0u);
            ChangeAllianceSettingsMessage::ChangeAllianceSettingsMessage(v4);
            break;
          case 14317:
            v4 = ___Znwm(0x98u);
            RequestJoinAllianceMessage::RequestJoinAllianceMessage(v4);
            break;
          case 14321:
            v4 = ___Znwm(0xA0u);
            RespondToAllianceJoinRequestMessage::RespondToAllianceJoinRequestMessage(v4);
            break;
          case 14322:
            v4 = ___Znwm(0x90u);
            SendAllianceInvitationMessage::SendAllianceInvitationMessage(v4);
            break;
          case 14323:
            v4 = ___Znwm(0x90u);
            JoinAllianceUsingInvitationMessage::JoinAllianceUsingInvitationMessage(v4);
            break;
          case 14324:
            v4 = ___Znwm(0xB0u);
            SearchAlliancesMessage::SearchAlliancesMessage(v4);
            break;
          case 14330:
            v4 = ___Znwm(0x90u);
            SendAllianceMailMessage::SendAllianceMailMessage(v4);
            break;
          case 14350:
            v4 = ___Znwm(0xB8u);
            TeamCreateMessage::TeamCreateMessage(v4);
            break;
          case 14351:
            v4 = ___Znwm(0x98u);
            TeamJoinMessage::TeamJoinMessage(v4);
            break;
          case 14352:
            v4 = ___Znwm(0x90u);
            TeamKickMessage::TeamKickMessage(v4);
            break;
          case 14353:
            v4 = ___Znwm(0x88u);
            TeamLeaveMessage::TeamLeaveMessage(v4);
            break;
          case 14354:
            v4 = ___Znwm(0x98u);
            TeamChangeMemberSettingsMessage::TeamChangeMemberSettingsMessage(v4);
            break;
          case 14355:
            v4 = ___Znwm(0x90u);
            TeamSetMemberReadyMessage::TeamSetMemberReadyMessage(v4);
            break;
          case 14356:
            v4 = ___Znwm(0x88u);
            TeamTogglePractiseMessage::TeamTogglePractiseMessage(v4);
            break;
          case 14357:
            v4 = ___Znwm(0xA0u);
            TeamToggleMemberSideMessage::TeamToggleMemberSideMessage(v4);
            break;
          case 14358:
            v4 = ___Znwm(0x90u);
            TeamSpectateMessage::TeamSpectateMessage(v4);
            break;
          case 14359:
            v4 = ___Znwm(0x90u);
            TeamChatMessage::TeamChatMessage(v4);
            break;
          case 14360:
            v4 = ___Znwm(0x88u);
            TeamPostAdMessage::TeamPostAdMessage(v4, 0);
            break;
          case 14361:
            v4 = ___Znwm(0x88u);
            TeamMemberStatusMessage::TeamMemberStatusMessage(v4);
            break;
          case 14362:
            v4 = ___Znwm(0x90u);
            TeamSetEventMessage::TeamSetEventMessage(v4);
            break;
          case 14363:
            v4 = ___Znwm(0xA0u);
            TeamSetLocationMessage::TeamSetLocationMessage(v4);
            break;
          case 14364:
            v4 = ___Znwm(0x98u);
            TeamReportChatMessage::TeamReportChatMessage(v4);
            break;
          case 14365:
            v4 = ___Znwm(0x90u);
            TeamInviteMessage::TeamInviteMessage(v4, 0, 0, 0);
            break;
          case 14366:
            v4 = ___Znwm(0x88u);
            PlayerStatusMessage::PlayerStatusMessage(v4);
            break;
          case 14367:
            v4 = ___Znwm(0x90u);
            TeamClearInviteMessage::TeamClearInviteMessage(v4, 0);
            break;
          case 14368:
            v4 = ___Znwm(0x90u);
            TeamInviteResponseMessage::TeamInviteResponseMessage(v4);
            break;
          case 14369:
            v4 = ___Znwm(0xA8u);
            TeamPremadeChatMessage::TeamPremadeChatMessage(v4);
            break;
          case 14370:
            v4 = ___Znwm(0x90u);
            TeamAllianceMemberInviteMessage::TeamAllianceMemberInviteMessage(v4, 0, 0, 0);
            break;
          case 14371:
            v4 = ___Znwm(0xA8u);
            TeamJoinOrCreateRoomMessage::TeamJoinOrCreateRoomMessage(v4);
            break;
          case 14372:
            v4 = ___Znwm(0x88u);
            TeamToggleSettingsMessage::TeamToggleSettingsMessage(v4);
            break;
          case 14403:
            v4 = ___Znwm(0xA0u);
            GetLeaderboardMessage::GetLeaderboardMessage(v4);
            break;
          case 14479:
            v4 = ___Znwm(0x98u);
            TeamInvitationResponseMessage::TeamInvitationResponseMessage(v4);
            break;
          case 14600:
            v4 = ___Znwm(0x90u);
            AvatarNameCheckRequestMessage::AvatarNameCheckRequestMessage(v4);
            break;
          case 14700:
            v4 = ___Znwm(0x90u);
            ListBrawlTvChannelsMessage::ListBrawlTvChannelsMessage(v4);
            break;
          case 14701:
            v4 = ___Znwm(0x90u);
            TuneBrawlTvChannelMessage::TuneBrawlTvChannelMessage(v4);
            break;
          case 14777:
            v4 = ___Znwm(0x88u);
            SetInvitesBlockedMessage::SetInvitesBlockedMessage(v4);
            break;
          case 14778:
            v4 = ___Znwm(0x88u);
            SetTeamChatMutedMessage::SetTeamChatMutedMessage(v4);
            break;
          case 14867:
            v4 = ___Znwm(0x88u);
            SetRegionMessage::SetRegionMessage(v4);
            break;
          case 14880:
            v4 = ___Znwm(0x88u);
            TeamRequestJoinCancelMessage::TeamRequestJoinCancelMessage(v4);
            break;
          case 14881:
            v4 = ___Znwm(0x98u);
            TeamRequestJoinMessage::TeamRequestJoinMessage(v4);
            break;
          case 14882:
            v4 = ___Znwm(0x98u);
            TeamRequestJoinApproveMessage::TeamRequestJoinApproveMessage(v4);
            break;
          default:
            goto LABEL_408;
        }
      }
    }
    else if ( a2 > 10500 )
    {
      if ( a2 > 12099 )
      {
        switch ( a2 )
        {
          case 12100:
            v4 = ___Znwm(0xA0u);
            CreatePlayerMapMessage::CreatePlayerMapMessage(v4);
            break;
          case 12101:
            v4 = ___Znwm(0x90u);
            DeletePlayerMapMessage::DeletePlayerMapMessage(v4);
            break;
          case 12102:
            v4 = ___Znwm(0x88u);
            GetPlayerMapsMessage::GetPlayerMapsMessage(v4);
            break;
          case 12103:
            v4 = ___Znwm(0x98u);
            UpdatePlayerMapMessage::UpdatePlayerMapMessage(v4);
            break;
          case 12104:
            v4 = ___Znwm(0x90u);
            SubmitPlayerMapMessage::SubmitPlayerMapMessage(v4);
            break;
          case 12105:
            v4 = ___Znwm(0x90u);
            PublishPlayerMapMessage::PublishPlayerMapMessage(v4);
            break;
          case 12106:
            v4 = ___Znwm(0x98u);
            ChangePlayerMapNameMessage::ChangePlayerMapNameMessage(v4);
            break;
          case 12107:
            v4 = ___Znwm(0x88u);
            PiranhaMessage::PiranhaMessage();
            *v4 = off_D79390;
            break;
          case 12108:
            v4 = ___Znwm(0x88u);
            PiranhaMessage::PiranhaMessage();
            *v4 = off_D7CC28;
            break;
          case 12109:
          case 12112:
          case 12113:
          case 12114:
          case 12115:
          case 12116:
          case 12117:
          case 12118:
          case 12119:
          case 12120:
          case 12121:
          case 12122:
          case 12123:
          case 12124:
          case 12126:
          case 12127:
          case 12128:
          case 12129:
          case 12130:
          case 12131:
          case 12132:
          case 12133:
          case 12134:
          case 12135:
          case 12136:
          case 12137:
          case 12138:
          case 12139:
          case 12140:
          case 12141:
          case 12142:
          case 12143:
          case 12144:
          case 12145:
          case 12146:
          case 12147:
          case 12148:
          case 12149:
          case 12150:
          case 12151:
          case 12153:
          case 12154:
          case 12156:
            goto LABEL_408;
          case 12110:
            v4 = ___Znwm(0x98u);
            TeamSetPlayerMapMessage::TeamSetPlayerMapMessage(v4);
            break;
          case 12111:
            v4 = ___Znwm(0x98u);
            SignoffPlayerMapMessage::SignoffPlayerMapMessage(v4);
            break;
          case 12125:
            v4 = ___Znwm(0xA0u);
            ReportPlayerMapMessage::ReportPlayerMapMessage(v4);
            break;
          case 12152:
            v4 = ___Znwm(0x98u);
            RankedMatchBanHeroMessage::RankedMatchBanHeroMessage(v4);
            break;
          case 12155:
            v4 = ___Znwm(0x98u);
            RankedMatchPickHeroMessage::RankedMatchPickHeroMessage(v4);
            break;
          case 12157:
            v4 = ___Znwm(0xA0u);
            RankedMatchUpdateHeroDataMessage::RankedMatchUpdateHeroDataMessage(v4);
            break;
          default:
            if ( a2 == 12998 )
            {
              v4 = ___Znwm(0x90u);
              SetCountryMessage::SetCountryMessage(v4);
            }
            else if ( a2 == 13922 )
            {
              v4 = ___Znwm(0x98u);
              AcceptTokenFriendMessage::AcceptTokenFriendMessage(v4);
            }
            break;
        }
      }
      else
      {
        switch ( a2 )
        {
          case 10501:
            v4 = ___Znwm(0x90u);
            AcceptFriendMessage::AcceptFriendMessage(v4);
            break;
          case 10502:
            v4 = ___Znwm(0x98u);
            AddFriendMessage::AddFriendMessage(v4);
            break;
          case 10503:
            v4 = ___Znwm(0x98u);
            AskForAddableFriendsMessage::AskForAddableFriendsMessage(v4);
            break;
          case 10504:
            v4 = ___Znwm(0x88u);
            AskForFriendListMessage::AskForFriendListMessage(v4);
            break;
          case 10505:
          case 10507:
          case 10508:
          case 10509:
          case 10510:
          case 10511:
          case 10518:
          case 10519:
          case 10520:
          case 10521:
          case 10522:
          case 10524:
          case 10525:
          case 10526:
          case 10527:
          case 10528:
          case 10529:
          case 10530:
          case 10531:
          case 10532:
          case 10533:
          case 10534:
          case 10535:
          case 10536:
          case 10537:
          case 10538:
          case 10539:
          case 10540:
          case 10541:
          case 10542:
          case 10543:
          case 10544:
          case 10545:
          case 10546:
          case 10547:
          case 10548:
          case 10549:
          case 10550:
          case 10551:
          case 10552:
          case 10553:
          case 10554:
          case 10556:
          case 10557:
          case 10558:
          case 10559:
          case 10560:
          case 10561:
          case 10562:
          case 10563:
          case 10564:
          case 10565:
          case 10566:
          case 10567:
          case 10568:
          case 10569:
          case 10570:
          case 10571:
          case 10572:
          case 10573:
          case 10574:
          case 10575:
          case 10577:
          case 10578:
          case 10579:
          case 10580:
          case 10581:
          case 10582:
          case 10583:
          case 10584:
          case 10585:
          case 10586:
          case 10587:
          case 10588:
          case 10589:
          case 10590:
          case 10591:
          case 10592:
          case 10593:
          case 10594:
          case 10595:
          case 10596:
          case 10597:
          case 10598:
          case 10600:
          case 10601:
          case 10602:
          case 10603:
          case 10604:
          case 10605:
          case 10606:
          case 10607:
          case 10608:
          case 10609:
          case 10610:
          case 10611:
          case 10612:
          case 10613:
          case 10614:
          case 10615:
          case 10616:
          case 10617:
          case 10618:
          case 10619:
          case 10620:
          case 10621:
          case 10622:
          case 10623:
          case 10624:
          case 10625:
          case 10626:
          case 10627:
          case 10628:
          case 10629:
          case 10630:
          case 10631:
          case 10632:
          case 10633:
          case 10634:
          case 10635:
            goto LABEL_408;
          case 10506:
            v4 = ___Znwm(0x90u);
            RemoveFriendMessage::RemoveFriendMessage(v4);
            break;
          case 10512:
            v4 = ___Znwm(0x90u);
            AskForPlayingGamecenterFriendsMessage::AskForPlayingGamecenterFriendsMessage(v4);
            break;
          case 10513:
            v4 = ___Znwm(0x90u);
            AskForPlayingFacebookFriendsMessage::AskForPlayingFacebookFriendsMessage(v4);
            break;
          case 10514:
            v4 = ___Znwm(0x90u);
            AskForPlayingKakaoFriendsMessage::AskForPlayingKakaoFriendsMessage(v4);
            break;
          case 10515:
            v4 = ___Znwm(0x90u);
            AskForPlayingTencentFriendsMessage::AskForPlayingTencentFriendsMessage(v4);
            break;
          case 10516:
            v4 = ___Znwm(0x90u);
            AskForPlayingLineFriendsMessage::AskForPlayingLineFriendsMessage(v4);
            break;
          case 10517:
            v4 = ___Znwm(0x90u);
            AskForPlayingSupercellFriendsMessage::AskForPlayingSupercellFriendsMessage(v4);
            break;
          case 10523:
            v4 = ___Znwm(0x98u);
            YoozooBillingRequestMessage::YoozooBillingRequestMessage(v4);
            break;
          case 10555:
            v4 = ___Znwm(0xA0u);
            ClientInputMessage::ClientInputMessage(v4);
            break;
          case 10576:
            v4 = ___Znwm(0x88u);
            SetBlockFriendRequestsMessage::SetBlockFriendRequestsMessage(v4, 0);
            break;
          case 10599:
            v4 = ___Znwm(0x88u);
            AskForFriendSuggestionsMessage::AskForFriendSuggestionsMessage(v4);
            break;
          case 10636:
            v4 = ___Znwm(0x98u);
            SCIDBindAccountMessage::SCIDBindAccountMessage(v4);
            break;
          default:
            if ( a2 == 11736 )
            {
              v4 = ___Znwm(0x90u);
              SCIDLogoutAllDevicesMessage::SCIDLogoutAllDevicesMessage(v4);
            }
            break;
        }
      }
    }
    else
    {
      switch ( a2 )
      {
        case 10100:
          v4 = ___Znwm(0xB0u);
          ClientHelloMessage::ClientHelloMessage(v4);
          break;
        case 10101:
          v4 = ___Znwm(0x1A0u);
          LoginMessage::LoginMessage(v4);
          break;
        case 10102:
        case 10103:
        case 10104:
        case 10105:
        case 10106:
        case 10114:
        case 10115:
        case 10120:
        case 10122:
        case 10123:
        case 10124:
        case 10125:
        case 10126:
        case 10127:
        case 10128:
        case 10129:
        case 10130:
        case 10131:
        case 10132:
        case 10133:
        case 10134:
        case 10135:
        case 10136:
        case 10137:
        case 10138:
        case 10139:
        case 10140:
        case 10141:
        case 10142:
        case 10143:
        case 10144:
        case 10145:
        case 10146:
        case 10147:
        case 10148:
        case 10149:
        case 10154:
        case 10155:
        case 10156:
        case 10157:
        case 10158:
        case 10161:
        case 10162:
        case 10163:
        case 10164:
        case 10165:
        case 10166:
        case 10167:
        case 10168:
        case 10169:
        case 10170:
        case 10171:
        case 10172:
        case 10173:
        case 10174:
        case 10175:
        case 10176:
        case 10178:
        case 10179:
        case 10180:
        case 10181:
        case 10182:
        case 10183:
        case 10184:
        case 10185:
        case 10186:
        case 10187:
        case 10188:
        case 10189:
        case 10190:
        case 10191:
        case 10192:
        case 10193:
        case 10194:
        case 10195:
        case 10196:
        case 10197:
        case 10198:
        case 10199:
        case 10200:
        case 10201:
        case 10202:
        case 10203:
        case 10204:
        case 10205:
        case 10206:
        case 10207:
        case 10208:
        case 10209:
        case 10210:
        case 10211:
        case 10213:
        case 10214:
        case 10215:
        case 10216:
        case 10217:
        case 10218:
        case 10219:
        case 10220:
        case 10221:
        case 10222:
        case 10223:
        case 10224:
        case 10225:
        case 10226:
        case 10227:
        case 10228:
        case 10229:
        case 10230:
        case 10231:
        case 10232:
        case 10233:
        case 10234:
        case 10235:
        case 10236:
        case 10237:
        case 10238:
        case 10239:
        case 10240:
        case 10241:
        case 10242:
        case 10243:
        case 10244:
        case 10245:
        case 10246:
        case 10247:
        case 10248:
        case 10249:
        case 10250:
        case 10251:
        case 10252:
        case 10253:
        case 10254:
        case 10255:
        case 10256:
        case 10257:
        case 10258:
        case 10259:
        case 10260:
        case 10261:
        case 10262:
        case 10263:
        case 10264:
        case 10265:
        case 10266:
        case 10267:
        case 10268:
        case 10269:
        case 10270:
        case 10271:
        case 10272:
        case 10273:
        case 10274:
        case 10275:
        case 10276:
        case 10277:
        case 10278:
        case 10279:
        case 10280:
        case 10281:
        case 10282:
        case 10283:
        case 10284:
        case 10285:
        case 10286:
        case 10287:
        case 10288:
        case 10289:
        case 10290:
        case 10291:
        case 10292:
        case 10293:
        case 10294:
        case 10295:
        case 10296:
        case 10297:
        case 10298:
        case 10299:
        case 10300:
        case 10301:
        case 10302:
        case 10303:
        case 10304:
        case 10305:
        case 10306:
        case 10307:
        case 10308:
        case 10310:
        case 10311:
        case 10312:
        case 10313:
        case 10314:
        case 10315:
        case 10316:
        case 10317:
        case 10318:
        case 10319:
        case 10320:
          goto LABEL_408;
        case 10107:
          v4 = ___Znwm(0x88u);
          ClientCapabilitiesMessage::ClientCapabilitiesMessage(v4);
          break;
        case 10108:
          v4 = ___Znwm(0x88u);
          KeepAliveMessage::KeepAliveMessage(v4);
          break;
        case 10109:
          goto LABEL_10;
        case 10110:
          v4 = ___Znwm(0x90u);
          AnalyticEventMessage::AnalyticEventMessage(v4);
          break;
        case 10111:
          v4 = ___Znwm(0x90u);
          AccountIdentifiersMessage::AccountIdentifiersMessage(v4);
          break;
        case 10112:
          v4 = ___Znwm(0x88u);
          AuthenticationCheckMessage::AuthenticationCheckMessage(v4);
          break;
        case 10113:
          v4 = ___Znwm(0x98u);
          SetDeviceTokenMessage::SetDeviceTokenMessage(v4);
          break;
        case 10116:
          v4 = ___Znwm(0x88u);
          ResetAccountMessage::ResetAccountMessage(v4);
          break;
        case 10117:
          v4 = ___Znwm(0x90u);
          ReportUserMessage::ReportUserMessage(v4);
          break;
        case 10118:
          v4 = ___Znwm(0xA0u);
          AccountSwitchedMessage::AccountSwitchedMessage(v4);
          break;
        case 10119:
          v4 = ___Znwm(0x98u);
          ReportAllianceStreamMessage::ReportAllianceStreamMessage(v4);
          break;
        case 10121:
          v4 = ___Znwm(0xA8u);
          UnlockAccountMessage::UnlockAccountMessage(v4);
          break;
        case 10150:
          v4 = ___Znwm(0xD8u);
          AppleBillingRequestMessage::AppleBillingRequestMessage(v4);
          break;
        case 10151:
          v4 = ___Znwm(0xE8u);
          GoogleBillingRequestMessage::GoogleBillingRequestMessage(v4);
          break;
        case 10152:
          v4 = ___Znwm(0xC8u);
          TencentBillingRequestMessage::TencentBillingRequestMessage(v4);
          break;
        case 10153:
          v4 = ___Znwm(0xE8u);
          CafeBazaarBillingRequestMessage::CafeBazaarBillingRequestMessage(v4);
          break;
        case 10159:
          v4 = ___Znwm(0xC8u);
          KunlunBillingRequestMessage::KunlunBillingRequestMessage(v4);
          break;
        case 10160:
          v4 = ___Znwm(0x90u);
          BillingCancelledByClientMessage::BillingCancelledByClientMessage(v4);
          break;
        case 10177:
          v4 = ___Znwm(0x90u);
          ClientInfoMessage::ClientInfoMessage(v4);
          break;
        case 10212:
          v4 = ___Znwm(0x98u);
          ChangeAvatarNameMessage::ChangeAvatarNameMessage(v4);
          break;
        case 10309:
          v4 = ___Znwm(0x88u);
          GetAllianceInviteTokenMessage::GetAllianceInviteTokenMessage(v4);
          break;
        case 10321:
          v4 = ___Znwm(0x120u);
          AttributionEventMessage::AttributionEventMessage(v4);
          break;
        default:
          if ( a2 == 10055 )
          {
            v4 = ___Znwm(0x88u);
            AskPlayerJWTokenMessage::AskPlayerJWTokenMessage(v4);
          }
          break;
      }
    }
    goto LABEL_408;
  }
  if ( a2 > 24100 )
  {
    if ( a2 > 24700 )
    {
      if ( a2 > 26084 )
      {
        if ( a2 > 29000 )
        {
          if ( a2 <= 29002 )
          {
            if ( a2 == 29001 )
            {
              v4 = ___Znwm(0x90u);
              StartLatencyTestRequestMessage::StartLatencyTestRequestMessage(v4);
              goto LABEL_408;
            }
            goto LABEL_13;
          }
          switch ( a2 )
          {
            case 29003:
              v4 = ___Znwm(0x98u);
              LatencyTestStatusMessage::LatencyTestStatusMessage(v4);
              break;
            case 29900:
              v4 = ___Znwm(0x90u);
              SupercellIdNotificationMessage::SupercellIdNotificationMessage(v4);
              break;
            case 30000:
              v4 = ___Znwm(0x270u);
              AttributionMessage::AttributionMessage(v4);
              break;
          }
        }
        else if ( a2 > 28362 )
        {
          switch ( a2 )
          {
            case 28363:
              v4 = ___Znwm(0x90u);
              BuyBundleBillingPackResponseMessage::BuyBundleBillingPackResponseMessage(v4);
              break;
            case 28686:
              v4 = ___Znwm(0x98u);
              SetSupportedCreatorResponseMessage::SetSupportedCreatorResponseMessage(v4);
              break;
            case 28689:
              v4 = ___Znwm(0xB0u);
              SCIDAccountAlreadyBoundMessage::SCIDAccountAlreadyBoundMessage(v4);
              break;
          }
        }
        else if ( a2 == 26085 )
        {
          v4 = ___Znwm(0x88u);
          GamecenterAccountBoundMessage::GamecenterAccountBoundMessage(v4);
        }
        else if ( a2 == 27002 )
        {
          v4 = ___Znwm(0xA0u);
          LogicAccountTransferCodeResponseMessage::LogicAccountTransferCodeResponseMessage(v4);
        }
      }
      else if ( a2 > 25164 )
      {
        switch ( a2 )
        {
          case 26002:
            v4 = ___Znwm(0xA0u);
            LogicDeviceLinkCodeResponseMessage::LogicDeviceLinkCodeResponseMessage(v4);
            break;
          case 26003:
            v4 = ___Znwm(0x98u);
            LogicDeviceLinkNewDeviceLinkedMessage::LogicDeviceLinkNewDeviceLinkedMessage(v4);
            break;
          case 26004:
            v4 = ___Znwm(0x88u);
            LogicDeviceLinkCodeDeactivatedMessage::LogicDeviceLinkCodeDeactivatedMessage(v4);
            break;
          case 26005:
            v4 = ___Znwm(0xD0u);
            LogicDeviceLinkResponseMessage::LogicDeviceLinkResponseMessage(v4);
            break;
          case 26006:
            break;
          case 26007:
            v4 = ___Znwm(0xA0u);
            LogicDeviceLinkDoneMessage::LogicDeviceLinkDoneMessage(v4);
            break;
          case 26008:
            v4 = ___Znwm(0x90u);
            LogicDeviceLinkErrorMessage::LogicDeviceLinkErrorMessage(v4);
            break;
          default:
            if ( a2 == 25165 )
            {
              v4 = ___Znwm(0x90u);
              SCIDAccountBoundMessage::SCIDAccountBoundMessage(v4);
            }
            else if ( a2 == 25892 )
            {
              v4 = ___Znwm(0x88u);
              TitanDisconnectedMessage::TitanDisconnectedMessage(v4);
            }
            break;
        }
      }
      else if ( a2 > 24775 )
      {
        if ( a2 == 24776 )
        {
          v4 = ___Znwm(0xA8u);
          AllianceWarMessage::AllianceWarMessage(v4);
        }
        else if ( a2 == 24777 )
        {
          v4 = ___Znwm(0x90u);
          PlayAgainStatusMessage::PlayAgainStatusMessage(v4);
        }
      }
      else if ( a2 == 24701 )
      {
        v4 = ___Znwm(0xA8u);
        BrawlTvChannelNextUpMessage::BrawlTvChannelNextUpMessage(v4);
      }
      else if ( a2 == 24758 )
      {
        v4 = ___Znwm(0xA0u);
        ApiTokenMessage::ApiTokenMessage(v4);
      }
    }
    else
    {
      switch ( a2 )
      {
        case 24101:
          v4 = ___Znwm(0xA0u);
          OwnHomeDataMessage::OwnHomeDataMessage(v4);
          break;
        case 24102:
        case 24103:
        case 24107:
        case 24110:
        case 24114:
        case 24117:
        case 24118:
        case 24119:
        case 24120:
        case 24121:
        case 24122:
        case 24126:
        case 24127:
        case 24128:
        case 24132:
        case 24133:
        case 24134:
        case 24135:
        case 24136:
        case 24137:
        case 24138:
        case 24139:
        case 24140:
        case 24141:
        case 24142:
        case 24143:
        case 24144:
        case 24145:
        case 24146:
        case 24147:
        case 24148:
        case 24149:
        case 24150:
        case 24151:
        case 24152:
        case 24153:
        case 24154:
        case 24155:
        case 24156:
        case 24157:
        case 24158:
        case 24159:
        case 24160:
        case 24161:
        case 24162:
        case 24163:
        case 24164:
        case 24165:
        case 24166:
        case 24167:
        case 24168:
        case 24169:
        case 24170:
        case 24171:
        case 24172:
        case 24173:
        case 24174:
        case 24175:
        case 24176:
        case 24179:
        case 24180:
        case 24181:
        case 24182:
        case 24183:
        case 24184:
        case 24185:
        case 24186:
        case 24187:
        case 24188:
        case 24189:
        case 24190:
        case 24191:
        case 24192:
        case 24193:
        case 24194:
        case 24195:
        case 24196:
        case 24197:
        case 24198:
        case 24199:
        case 24200:
        case 24207:
        case 24208:
        case 24209:
        case 24210:
        case 24211:
        case 24212:
        case 24213:
        case 24217:
        case 24218:
        case 24219:
        case 24224:
        case 24225:
        case 24226:
        case 24227:
        case 24228:
        case 24229:
        case 24230:
        case 24231:
        case 24232:
        case 24233:
        case 24234:
        case 24235:
        case 24236:
        case 24237:
        case 24238:
        case 24239:
        case 24240:
        case 24241:
        case 24242:
        case 24243:
        case 24244:
        case 24245:
        case 24246:
        case 24247:
        case 24248:
        case 24249:
        case 24250:
        case 24251:
        case 24252:
        case 24253:
        case 24254:
        case 24255:
        case 24256:
        case 24257:
        case 24258:
        case 24259:
        case 24260:
        case 24261:
        case 24262:
        case 24263:
        case 24264:
        case 24265:
        case 24266:
        case 24267:
        case 24268:
        case 24269:
        case 24270:
        case 24271:
        case 24272:
        case 24273:
        case 24274:
        case 24275:
        case 24276:
        case 24277:
        case 24278:
        case 24279:
        case 24280:
        case 24281:
        case 24282:
        case 24283:
        case 24284:
        case 24285:
        case 24286:
        case 24287:
        case 24288:
        case 24289:
        case 24290:
        case 24291:
        case 24292:
        case 24293:
        case 24294:
        case 24295:
        case 24296:
        case 24297:
        case 24298:
        case 24299:
        case 24300:
        case 24302:
        case 24303:
        case 24305:
        case 24306:
        case 24307:
        case 24314:
        case 24315:
        case 24316:
        case 24317:
        case 24320:
        case 24321:
        case 24322:
        case 24323:
        case 24324:
        case 24325:
        case 24326:
        case 24327:
        case 24328:
        case 24329:
        case 24330:
        case 24331:
        case 24332:
        case 24334:
        case 24335:
        case 24336:
        case 24337:
        case 24338:
        case 24339:
        case 24340:
        case 24341:
        case 24342:
        case 24343:
        case 24344:
        case 24345:
        case 24346:
        case 24347:
        case 24348:
        case 24349:
        case 24350:
        case 24351:
        case 24352:
        case 24353:
        case 24354:
        case 24355:
        case 24356:
        case 24357:
        case 24358:
        case 24359:
        case 24360:
        case 24361:
        case 24362:
        case 24363:
        case 24366:
        case 24367:
        case 24368:
        case 24369:
        case 24370:
        case 24371:
        case 24372:
        case 24373:
        case 24374:
        case 24375:
        case 24376:
        case 24377:
        case 24378:
        case 24379:
        case 24380:
        case 24381:
        case 24382:
        case 24383:
        case 24384:
        case 24385:
        case 24386:
        case 24387:
        case 24388:
        case 24389:
        case 24390:
        case 24391:
        case 24392:
        case 24393:
        case 24394:
        case 24395:
        case 24396:
        case 24397:
        case 24398:
        case 24400:
        case 24401:
        case 24402:
        case 24404:
        case 24405:
        case 24406:
        case 24407:
        case 24408:
        case 24409:
        case 24410:
        case 24411:
        case 24412:
        case 24413:
        case 24414:
        case 24415:
        case 24416:
        case 24417:
        case 24418:
        case 24419:
        case 24420:
        case 24421:
        case 24422:
        case 24423:
        case 24424:
        case 24425:
        case 24426:
        case 24427:
        case 24428:
        case 24429:
        case 24430:
        case 24431:
        case 24432:
        case 24433:
        case 24434:
        case 24435:
        case 24436:
        case 24437:
        case 24438:
        case 24439:
        case 24440:
        case 24441:
        case 24442:
        case 24443:
        case 24444:
        case 24445:
        case 24446:
        case 24447:
        case 24448:
        case 24449:
        case 24450:
        case 24451:
        case 24452:
        case 24453:
        case 24454:
        case 24455:
        case 24456:
        case 24457:
        case 24458:
        case 24459:
        case 24460:
        case 24461:
        case 24462:
        case 24463:
        case 24464:
        case 24465:
        case 24466:
        case 24467:
        case 24468:
        case 24469:
        case 24470:
        case 24471:
        case 24472:
        case 24473:
        case 24474:
        case 24475:
        case 24476:
        case 24477:
        case 24478:
        case 24479:
        case 24480:
        case 24481:
        case 24482:
        case 24483:
        case 24484:
        case 24485:
        case 24486:
        case 24487:
        case 24488:
        case 24489:
        case 24490:
        case 24491:
        case 24492:
        case 24493:
        case 24494:
        case 24495:
        case 24496:
        case 24497:
        case 24498:
        case 24499:
        case 24500:
        case 24501:
        case 24502:
        case 24503:
        case 24504:
        case 24505:
        case 24506:
        case 24507:
        case 24508:
        case 24509:
        case 24510:
        case 24511:
        case 24512:
        case 24513:
        case 24514:
        case 24515:
        case 24516:
        case 24517:
        case 24518:
        case 24519:
        case 24520:
        case 24521:
        case 24522:
        case 24523:
        case 24524:
        case 24525:
        case 24526:
        case 24527:
        case 24528:
        case 24529:
        case 24530:
        case 24531:
        case 24532:
        case 24533:
        case 24534:
        case 24535:
        case 24536:
        case 24537:
        case 24538:
        case 24539:
        case 24540:
        case 24541:
        case 24542:
        case 24543:
        case 24544:
        case 24545:
        case 24546:
        case 24547:
        case 24548:
        case 24549:
        case 24550:
        case 24551:
        case 24552:
        case 24553:
        case 24554:
        case 24556:
        case 24557:
        case 24558:
        case 24559:
        case 24560:
        case 24561:
        case 24562:
        case 24563:
        case 24564:
        case 24565:
        case 24566:
        case 24567:
        case 24568:
        case 24569:
        case 24570:
        case 24571:
        case 24572:
        case 24573:
        case 24574:
        case 24575:
        case 24576:
        case 24577:
        case 24578:
        case 24579:
        case 24580:
        case 24581:
        case 24583:
        case 24584:
        case 24585:
        case 24586:
        case 24587:
        case 24588:
          break;
        case 24104:
          v4 = ___Znwm(0x90u);
          OutOfSyncMessage::OutOfSyncMessage(v4);
          break;
        case 24105:
          v4 = ___Znwm(0x88u);
          SpectateFailedMessage::SpectateFailedMessage(v4);
          break;
        case 24106:
          v4 = ___Znwm(0x88u);
          StopHomeLogicMessage::StopHomeLogicMessage(v4);
          break;
        case 24108:
          v4 = ___Znwm(0x88u);
          MatchmakeFailedMessage::MatchmakeFailedMessage(v4);
          break;
        case 24109:
          goto LABEL_11;
        case 24111:
          v4 = ___Znwm(0x90u);
          AvailableServerCommandMessage::AvailableServerCommandMessage(v4);
          break;
        case 24112:
          v4 = ___Znwm(0xB0u);
          UdpConnectionInfoMessage::UdpConnectionInfoMessage(v4);
          break;
        case 24113:
          v4 = ___Znwm(0xA0u);
          PlayerProfileMessage::PlayerProfileMessage(v4);
          break;
        case 24115:
          v4 = ___Znwm(0x88u);
          ServerErrorMessage::ServerErrorMessage(v4);
          break;
        case 24116:
          v4 = ___Znwm(0x88u);
          DebugNewbieCoopOverrideSetMessage::DebugNewbieCoopOverrideSetMessage(v4, 0);
          break;
        case 24123:
          v4 = ___Znwm(0xA0u);
          SeasonRewardsMessage::SeasonRewardsMessage(v4, 0);
          break;
        case 24124:
          v4 = ___Znwm(0x90u);
          TeamMessage::TeamMessage(v4);
          break;
        case 24125:
          v4 = ___Znwm(0x88u);
          TeamLeftMessage::TeamLeftMessage(v4);
          break;
        case 24129:
          v4 = ___Znwm(0x90u);
          TeamErrorMessage::TeamErrorMessage(v4);
          break;
        case 24130:
          v4 = ___Znwm(0x90u);
          TeamGameStartingMessage::TeamGameStartingMessage(v4);
          break;
        case 24131:
          v4 = ___Znwm(0x98u);
          TeamStreamMessage::TeamStreamMessage(v4);
          break;
        case 24177:
          v4 = ___Znwm(0x90u);
          SetRegionResponseMessage::SetRegionResponseMessage(v4);
          break;
        case 24178:
          v4 = ___Znwm(0x90u);
          SetCountryResponseMessage::SetCountryResponseMessage(v4);
          break;
        case 24201:
          v4 = ___Znwm(0x88u);
          FacebookAccountBoundMessage::FacebookAccountBoundMessage(v4);
          break;
        case 24202:
          v4 = ___Znwm(0xA8u);
          FacebookAccountAlreadyBoundMessage::FacebookAccountAlreadyBoundMessage(v4);
          break;
        case 24203:
          v4 = ___Znwm(0x88u);
          KakaoAccountBoundMessage::KakaoAccountBoundMessage(v4);
          break;
        case 24204:
          v4 = ___Znwm(0xA8u);
          KakaoAccountAlreadyBoundMessage::KakaoAccountAlreadyBoundMessage(v4);
          break;
        case 24205:
          v4 = ___Znwm(0xA8u);
          LineAccountAlreadyBoundMessage::LineAccountAlreadyBoundMessage(v4);
          break;
        case 24206:
          v4 = ___Znwm(0x88u);
          LineAccountBoundMessage::LineAccountBoundMessage(v4);
          break;
        case 24214:
          v4 = ___Znwm(0x88u);
          FacebookAccountUnboundMessage::FacebookAccountUnboundMessage(v4);
          break;
        case 24215:
          v4 = ___Znwm(0x88u);
          KakaoAccountUnboundMessage::KakaoAccountUnboundMessage(v4);
          break;
        case 24216:
          v4 = ___Znwm(0x88u);
          LineAccountUnboundMessage::LineAccountUnboundMessage(v4);
          break;
        case 24220:
          v4 = ___Znwm(0x88u);
          TencentAccountBoundMessage::TencentAccountBoundMessage(v4);
          break;
        case 24221:
          v4 = ___Znwm(0xA8u);
          TencentAccountAlreadyBoundMessage::TencentAccountAlreadyBoundMessage(v4);
          break;
        case 24222:
          v4 = ___Znwm(0xA0u);
          TencentAntiAddictionInstructionMessage::TencentAntiAddictionInstructionMessage(v4);
          break;
        case 24223:
          v4 = ___Znwm(0xA0u);
          TencentCheckCanPayResponseMessage::TencentCheckCanPayResponseMessage(v4);
          break;
        case 24301:
          v4 = ___Znwm(0x90u);
          AllianceDataMessage::AllianceDataMessage(v4);
          break;
        case 24304:
          v4 = ___Znwm(0x90u);
          JoinableAllianceListMessage::JoinableAllianceListMessage(v4);
          break;
        case 24308:
          v4 = ___Znwm(0x98u);
          AllianceMemberMessage::AllianceMemberMessage(v4);
          break;
        case 24309:
          v4 = ___Znwm(0x98u);
          AllianceMemberRemovedMessage::AllianceMemberRemovedMessage(v4);
          break;
        case 24310:
          v4 = ___Znwm(0x98u);
          AllianceListMessage::AllianceListMessage(v4);
          break;
        case 24311:
          v4 = ___Znwm(0x90u);
          AllianceStreamMessage::AllianceStreamMessage(v4);
          break;
        case 24312:
          v4 = ___Znwm(0x90u);
          AllianceStreamEntryMessage::AllianceStreamEntryMessage(v4);
          break;
        case 24313:
          v4 = ___Znwm(0x90u);
          ChangeAllianceSettingsOkMessage::ChangeAllianceSettingsOkMessage(v4);
          break;
        case 24318:
          v4 = ___Znwm(0x90u);
          AllianceStreamEntryRemovedMessage::AllianceStreamEntryRemovedMessage(v4);
          break;
        case 24319:
          v4 = ___Znwm(0x98u);
          TeamStreamEntryRemovedMessage::TeamStreamEntryRemovedMessage(v4);
          break;
        case 24333:
          v4 = ___Znwm(0x90u);
          AllianceResponseMessage::AllianceResponseMessage(v4);
          break;
        case 24364:
          v4 = ___Znwm(0x90u);
          AllianceTeamsMessage::AllianceTeamsMessage(v4);
          break;
        case 24365:
          v4 = ___Znwm(0x90u);
          AllianceTeamRemovedMessage::AllianceTeamRemovedMessage(v4);
          break;
        case 24399:
          v4 = ___Znwm(0x98u);
          MyAllianceMessage::MyAllianceMessage(v4);
          break;
        case 24403:
          v4 = ___Znwm(0xC0u);
          LeaderboardMessage::LeaderboardMessage(v4);
          break;
        case 24555:
          v4 = ___Znwm(0x98u);
          FriendOnlineStatusEntryMessage::FriendOnlineStatusEntryMessage(v4);
          break;
        case 24582:
          v4 = ___Znwm(0x90u);
          TeamInviteStatusMessage::TeamInviteStatusMessage(v4);
          break;
        case 24589:
          v4 = ___Znwm(0x90u);
          TeamInvitationMessage::TeamInvitationMessage(v4);
          break;
        default:
          if ( a2 == 24700 )
          {
            v4 = ___Znwm(0x90u);
            PiranhaMessage::PiranhaMessage();
            *v4 = off_D420A0;
            *(v4 + 136) = 0;
          }
          break;
      }
    }
  }
  else if ( a2 > 20544 )
  {
    if ( a2 > 22376 )
    {
      if ( a2 > 23301 )
      {
        switch ( a2 )
        {
          case 23456:
            goto LABEL_14;
          case 23457:
            v4 = ___Znwm(0xA0u);
            LobbyInfoMessage::LobbyInfoMessage(v4);
            break;
          case 23458:
            v4 = ___Znwm(0x90u);
            PiranhaMessage::PiranhaMessage();
            *v4 = off_D73E38;
            *(v4 + 132) = 0;
            *(v4 + 136) = 0;
            break;
          case 23459:
            v4 = ___Znwm(0x98u);
            PiranhaMessage::PiranhaMessage();
            *v4 = off_D6CFE0;
            *(v4 + 132) = -1;
            *(v4 + 144) = 0;
            *(v4 + 136) = 0;
            break;
          case 23460:
          case 23461:
          case 23462:
          case 23463:
          case 23464:
          case 23465:
          case 23466:
          case 23467:
          case 23468:
          case 23469:
          case 23470:
          case 23471:
          case 23472:
          case 23473:
          case 23474:
          case 23475:
          case 23476:
          case 23477:
          case 23478:
          case 23479:
          case 23480:
          case 23481:
          case 23482:
          case 23483:
          case 23484:
          case 23485:
          case 23486:
          case 23487:
          case 23488:
          case 23489:
          case 23490:
          case 23491:
          case 23492:
          case 23493:
            break;
          case 23494:
            v4 = ___Znwm(0xB0u);
            GoogleServiceAccountAlreadyBoundMessage::GoogleServiceAccountAlreadyBoundMessage(v4);
            break;
          default:
            if ( a2 == 23302 )
            {
              v4 = ___Znwm(0x98u);
              GetAllianceInviteTokenResultMessage::GetAllianceInviteTokenResultMessage(v4);
            }
            else if ( a2 == 23774 )
            {
              v4 = ___Znwm(0x98u);
              PlayerJWTokenMessage::PlayerJWTokenMessage(v4);
            }
            break;
        }
      }
      else
      {
        switch ( a2 )
        {
          case 22377:
            v4 = ___Znwm(0x88u);
            GoogleServiceAccountBoundMessage::GoogleServiceAccountBoundMessage(v4);
            break;
          case 22687:
            v4 = ___Znwm(0xB8u);
            GamecenterAccountAlreadyBoundMessage::GamecenterAccountAlreadyBoundMessage(v4);
            break;
          case 23067:
            v4 = ___Znwm(0x88u);
            SCIDLogoutAllDevicesResultMessage::SCIDLogoutAllDevicesResultMessage(v4);
            break;
        }
      }
    }
    else if ( a2 > 22088 )
    {
      switch ( a2 )
      {
        case 22089:
          v4 = ___Znwm(0x98u);
          GetTokenFriendResultMessage::GetTokenFriendResultMessage(v4);
          break;
        case 22100:
          v4 = ___Znwm(0x90u);
          CreatePlayerMapResponseMessage::CreatePlayerMapResponseMessage(v4);
          break;
        case 22101:
          v4 = ___Znwm(0x90u);
          DeletePlayerMapResponseMessage::DeletePlayerMapResponseMessage(v4);
          break;
        case 22102:
          v4 = ___Znwm(0x90u);
          PlayerMapsMessage::PlayerMapsMessage(v4);
          break;
        case 22103:
          v4 = ___Znwm(0x90u);
          UpdatePlayerMapResponseMessage::UpdatePlayerMapResponseMessage(v4);
          break;
        case 22104:
          v4 = ___Znwm(0x98u);
          SubmitPlayerMapResponseMessage::SubmitPlayerMapResponseMessage(v4);
          break;
        case 22105:
          v4 = ___Znwm(0x98u);
          PublishPlayerMapResponseMessage::PublishPlayerMapResponseMessage(v4);
          break;
        case 22106:
          v4 = ___Znwm(0x98u);
          ChangePlayerMapNameResponseMessage::ChangePlayerMapNameResponseMessage(v4);
          break;
        case 22107:
          v4 = ___Znwm(0xA0u);
          PlayerMapInfoUpdatedMessage::PlayerMapInfoUpdatedMessage(v4);
          break;
        case 22109:
          v4 = ___Znwm(0x88u);
          DebugPlayerMapReviewResultOverrideSetMessage::DebugPlayerMapReviewResultOverrideSetMessage(v4, 0);
          break;
        case 22111:
          v4 = ___Znwm(0x98u);
          PlayerMapGreenlightedMessage::PlayerMapGreenlightedMessage(v4);
          break;
        case 22125:
          v4 = ___Znwm(0x98u);
          ReportPlayerMapResponseMessage::ReportPlayerMapResponseMessage(v4);
          break;
        case 22150:
          v4 = ___Znwm(0x90u);
          RankedMatchStartedMessage::RankedMatchStartedMessage(v4);
          break;
        case 22151:
          v4 = ___Znwm(0x90u);
          RankedMatchBanStartedMessage::RankedMatchBanStartedMessage(v4);
          break;
        case 22152:
          v4 = ___Znwm(0x98u);
          RankedMatchBanHeroResponseMessage::RankedMatchBanHeroResponseMessage(v4);
          break;
        case 22153:
          v4 = ___Znwm(0xA0u);
          RankedMatchBanEndedMessage::RankedMatchBanEndedMessage(v4);
          break;
        case 22154:
          v4 = ___Znwm(0xA8u);
          RankedMatchPickStartedMessage::RankedMatchPickStartedMessage(v4);
          break;
        case 22155:
          v4 = ___Znwm(0xA0u);
          RankedMatchPickHeroFailedMessage::RankedMatchPickHeroFailedMessage(v4);
          break;
        case 22156:
          v4 = ___Znwm(0x90u);
          RankedMatchHeroPickedMessage::RankedMatchHeroPickedMessage(v4);
          break;
        case 22157:
          v4 = ___Znwm(0x90u);
          RankedMatchHeroDataUpdatedMessage::RankedMatchHeroDataUpdatedMessage(v4);
          break;
        case 22158:
          v4 = ___Znwm(0x88u);
          RankedMatchFinalPreparationStartedMessage::RankedMatchFinalPreparationStartedMessage(v4);
          break;
        case 22159:
          v4 = ___Znwm(0x98u);
          RankedMatchTerminatedMessage::RankedMatchTerminatedMessage(v4);
          break;
        case 22202:
          v4 = ___Znwm(0x90u);
          MapPreviewMessage::MapPreviewMessage(v4);
          break;
        default:
          break;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 20545:
          v4 = ___Znwm(0xA0u);
          YoozooOrderDeliveryFailedMessage::YoozooOrderDeliveryFailedMessage(v4);
          break;
        case 20559:
          v4 = ___Znwm(0xE0u);
          StartLoadingMessage::StartLoadingMessage(v4);
          break;
        case 20931:
          v4 = ___Znwm(0x90u);
          AntiAddictionDataUpdatedMessage::AntiAddictionDataUpdatedMessage(v4);
          break;
      }
    }
  }
  else if ( a2 > 20099 )
  {
    if ( a2 > 20404 )
    {
      if ( a2 > 20500 )
      {
        if ( a2 == 20501 )
        {
          v4 = ___Znwm(0x90u);
          AcceptFriendFailedMessage::AcceptFriendFailedMessage(v4);
        }
        else if ( a2 == 20523 )
        {
          v4 = ___Znwm(0x98u);
          YoozooOrderAvailableMessage::YoozooOrderAvailableMessage(v4);
        }
      }
      else if ( a2 == 20405 )
      {
        v4 = ___Znwm(0xA0u);
        MatchMakingStatusMessage::MatchMakingStatusMessage(v4);
      }
      else if ( a2 == 20406 )
      {
        v4 = ___Znwm(0x88u);
        MatchMakingCancelledMessage::MatchMakingCancelledMessage(v4);
      }
    }
    else
    {
      switch ( a2 )
      {
        case 20100:
          v4 = ___Znwm(0x98u);
          ServerHelloMessage::ServerHelloMessage(v4);
          break;
        case 20103:
          v4 = ___Znwm(0x128u);
          LoginFailedMessage::LoginFailedMessage(v4);
          break;
        case 20104:
          v4 = ___Znwm(0x170u);
          LoginOkMessage::LoginOkMessage(v4);
          break;
        case 20105:
          v4 = ___Znwm(0x98u);
          FriendListMessage::FriendListMessage(v4);
          break;
        case 20106:
          v4 = ___Znwm(0x90u);
          FriendListUpdateMessage::FriendListUpdateMessage(v4);
          break;
        case 20107:
          v4 = ___Znwm(0x90u);
          AddableFriendsMessage::AddableFriendsMessage(v4);
          break;
        case 20108:
          v4 = ___Znwm(0x88u);
          KeepAliveServerMessage::KeepAliveServerMessage(v4);
          break;
        case 20112:
          v4 = ___Znwm(0x88u);
          AddFriendFailedMessage::AddFriendFailedMessage(v4);
          break;
        case 20117:
          v4 = ___Znwm(0x90u);
          ReportUserStatusMessage::ReportUserStatusMessage(v4);
          break;
        case 20121:
          v4 = ___Znwm(0xA0u);
          BillingRequestFailedMessage::BillingRequestFailedMessage(v4);
          break;
        case 20132:
          v4 = ___Znwm(0x98u);
          UnlockAccountOkMessage::UnlockAccountOkMessage(v4);
          break;
        case 20133:
          v4 = ___Znwm(0x88u);
          UnlockAccountFailedMessage::UnlockAccountFailedMessage(v4);
          break;
        case 20151:
          v4 = ___Znwm(0xB0u);
          AppleBillingProcessedByServerMessage::AppleBillingProcessedByServerMessage(v4);
          break;
        case 20152:
          v4 = ___Znwm(0xB0u);
          GoogleBillingProcessedByServerMessage::GoogleBillingProcessedByServerMessage(v4);
          break;
        case 20153:
          v4 = ___Znwm(0xB0u);
          TencentBillingProcessedByServerMessage::TencentBillingProcessedByServerMessage(v4);
          break;
        case 20154:
          v4 = ___Znwm(0xB0u);
          CafeBazaarBillingProcessedByServerMessage::CafeBazaarBillingProcessedByServerMessage(v4);
          break;
        case 20156:
          v4 = ___Znwm(0xB0u);
          KunlunBillingProcessedByServerMessage::KunlunBillingProcessedByServerMessage(v4);
          break;
        case 20161:
          v4 = ___Znwm(0x88u);
          ShutdownStartedMessage::ShutdownStartedMessage(v4);
          break;
        case 20173:
          v4 = ___Znwm(0xB8u);
          YoozooBillingProcessedByServerMessage::YoozooBillingProcessedByServerMessage(v4);
          break;
        case 20199:
          v4 = ___Znwm(0x90u);
          FriendSuggestionsMessage::FriendSuggestionsMessage(v4, 0);
          break;
        case 20205:
          v4 = ___Znwm(0x88u);
          AvatarNameChangeFailedMessage::AvatarNameChangeFailedMessage(v4);
          break;
        case 20207:
          v4 = ___Znwm(0x98u);
          AllianceOnlineStatusUpdatedMessage::AllianceOnlineStatusUpdatedMessage(v4);
          break;
        case 20300:
          v4 = ___Znwm(0x98u);
          AvatarNameCheckResponseMessage::AvatarNameCheckResponseMessage(v4);
          break;
        default:
          break;
      }
    }
  }
  else if ( a2 > 18685 )
  {
    switch ( a2 )
    {
      case 19001:
        v4 = ___Znwm(0xB0u);
        LatencyTestResultMessage::LatencyTestResultMessage(v4);
        break;
      case 19002:
        goto LABEL_12;
      case 19003:
        v4 = ___Znwm(0x90u);
        TriggerStartLatencyTestMessage::TriggerStartLatencyTestMessage(v4);
        break;
      case 19004:
        v4 = ___Znwm(0x88u);
        RequestLatencyTestStatusMessage::RequestLatencyTestStatusMessage(v4);
        break;
      default:
        if ( a2 == 18686 )
        {
          v4 = ___Znwm(0x98u);
          SetSupportedCreatorMessage::SetSupportedCreatorMessage(v4);
        }
        else if ( a2 == 20000 )
        {
          v4 = ___Znwm(0x98u);
          ExtendedSetEncryptionMessage::ExtendedSetEncryptionMessage(v4);
        }
        break;
    }
  }
  else if ( a2 > 17336 )
  {
    if ( a2 == 17337 )
    {
      v4 = ___Znwm(0x98u);
      UnbotifyReportMessage::UnbotifyReportMessage(v4);
    }
    else if ( a2 == 17338 )
    {
      v4 = ___Znwm(0x98u);
      AdjustPackageMessage::AdjustPackageMessage(v4);
    }
  }
  else if ( a2 == 17000 )
  {
    v4 = ___Znwm(0x88u);
    LogicAccountTransferCodeRequestMessage::LogicAccountTransferCodeRequestMessage(v4);
  }
  else if ( a2 == 17190 )
  {
    v4 = ___Znwm(0x98u);
    JoinAllianceUsingTokenMessage::JoinAllianceUsingTokenMessage(v4);
  }
LABEL_408:
  if ( (((ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF
        * (ZGVZN11wendelstein18CurlNoiseComponent20getDatabindObjectDefEvE23_DATABIND_BASECLASS_DEF - 1))
       & 1) == 0) != (libg_end == 0)
    && ((((LogicShopItemData::sm_columnIndexOfferType * (LogicShopItemData::sm_columnIndexOfferType - 1)) & 1) == 0) == v3 > libg_end
     || v3 < libg_begin) )
  {
    AntiCheat::guard_callback(31);
  }
  return v4;
}
// 514550: conditional instruction was optimized away because w1.4==714A
// 513E68: variable 'v2' is possibly undefined
// D33BA8: using guessed type void (__fastcall *off_D33BA8[2])(ViewReplayByStringIdMessage *__hidden this);
// D39EE8: using guessed type void (__fastcall *off_D39EE8[2])(PiranhaMessage *__hidden this);
// D3F8D8: using guessed type void (__fastcall *off_D3F8D8[2])(PiranhaMessage *__hidden this);
// D420A0: using guessed type void (__fastcall *off_D420A0[2])(PiranhaMessage *__hidden this);
// D6CFE0: using guessed type void (__fastcall *off_D6CFE0[2])(PiranhaMessage *__hidden this);
// D73E38: using guessed type void (__fastcall *off_D73E38[2])(PiranhaMessage *__hidden this);
// D79390: using guessed type void (__fastcall *off_D79390[2])(PiranhaMessage *__hidden this);
// D7CC28: using guessed type void (__fastcall *off_D7CC28[2])(PiranhaMessage *__hidden this);
// F7C724: using guessed type int LogicShopItemData::sm_columnIndexOfferType;
// F7D988: using guessed type __int64 *libg_begin;
// 11EF158: using guessed type __int64 libg_end;

//----- (000000000087DF6C) ----------------------------------------------------
// Alternative name is '_ZN24LogicLaserMessageFactoryC1Ev'
_QWORD *__fastcall LogicLaserMessageFactory::LogicLaserMessageFactory(__int64 a1)
{
  _QWORD *result; // x0

  result = LogicMessageFactory::LogicMessageFactory(a1);
  *a1 = off_D60F18;
  *(a1 + 8) = 0;
  return result;
}
// D60F18: using guessed type void (__fastcall *off_D60F18[2])(LogicMessageFactory *__hidden this);

//----- (000000000089249C) ----------------------------------------------------
// Alternative name is '_ZN24LogicLaserMessageFactoryC1Eb'
_QWORD *__fastcall LogicLaserMessageFactory::LogicLaserMessageFactory(__int64 a1, char a2)
{
  char v3; // w20
  _QWORD *result; // x0

  v3 = a2 & 1;
  result = LogicMessageFactory::LogicMessageFactory(a1);
  *a1 = off_D60F18;
  *(a1 + 8) = v3;
  return result;
}
// D60F18: using guessed type void (__fastcall *off_D60F18[2])(LogicMessageFactory *__hidden this);
