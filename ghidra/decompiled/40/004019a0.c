
undefined4 Handle_TRANSFER_ABORT(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  TheByteReader((int)&param_2 + 3);
  switch(param_2._3_1_) {
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_004019b9_caseD_4;
  case 5:
  }
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  uVar1 = 0;
  FrameScript_GetText(0);
  ChatFrame_DisplayChatLine(uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
switchD_004019b9_caseD_4:
  ConsoleClient_VWriteLineStack08(s_World_transfer_aborted____0082e2d0);
  Teardown();
  return 1;
}

