
void __fastcall CMirrorHandler_PushBe1198Sizes(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if ((&DAT_00be1198)[iVar3] != 0) {
      switch(iVar3) {
      case 0:
      case 2:
      case 4:
      case 10:
        uVar2 = 8;
        break;
      default:
        uVar2 = 4;
        break;
      case 0x29:
        uVar2 = 0xd8;
        break;
      case 0x6b:
        uVar2 = 0x30;
        break;
      case 0xa7:
      case 0xae:
        uVar2 = 0x1c;
      }
      CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],uVar2,
                   Player_SignalTokensRet1_FieldWalk,0,0);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xb6);
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (((uint)puVar1[2] >> 4 & 1) != 0) {
    CMirrorHandler_PushLookedUpField(*puVar1,puVar1[1],0x390,Player_SignalTokensRet1_Field390,0,0);
    CMirrorHandler_PushLookedUpField(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],0xf0,Player_SignalTokensRet1_FieldF0
                 ,0,0);
  }
  return;
}

