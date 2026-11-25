
void __thiscall CSimpleFrame_RunOnDragStart(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    uVar1 = 1 << ((byte)iVar3 & 0x1f);
    if ((uVar1 & *(uint *)(param_2 + 0x18)) != 0) break;
    iVar3 = iVar3 + 1;
    uVar1 = 0;
  } while (iVar3 < 0x1f);
  if (*(int *)(param_1 + 0x168) != 0) {
    switch(uVar1) {
    case 1:
      pcVar2 = s_LeftButton_00878864;
      break;
    case 2:
      pcVar2 = s_MiddleButton_00878854;
      break;
    default:
      pcVar2 = s_UNKNOWN_00838044;
      break;
    case 4:
      pcVar2 = s_RightButton_00878848;
      break;
    case 8:
      pcVar2 = s_Button4_00878840;
      break;
    case 0x10:
      pcVar2 = s_Button5_00878838;
    }
    thunk_FrameScript_PushObjectCallFormatted(param_1,param_1 + 0x168,&DAT_0082e280,pcVar2);
  }
  return;
}

