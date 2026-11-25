
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Player_C_OnDrunkBytes(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  float fVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined1 local_82c [2048];
  undefined1 local_2c [32];
  int local_c;
  float local_8;
  
  iVar5 = TheTypedLookup(param_1,param_2,0xefe);
  if (iVar5 != 0) {
    bVar3 = *(byte *)(*(int *)(iVar5 + 0xe68) + 0x1d);
    if (99 < bVar3) {
      bVar3 = 100;
    }
    lVar2 = **(longlong **)(iVar5 + 8);
    fVar1 = (float)bVar3 * _DAT_008029d0;
    local_c = iVar5;
    lVar9 = TheActivePlayerGetter();
    if (lVar9 == lVar2) {
      iVar6 = TheTypedLookup(DAT_00b4e2d8,DAT_00b4e2dc,0xf05);
      if ((iVar6 != 0) && (cVar4 = Unit_C_FalseIfBlockedOrFriendly(iVar6), cVar4 != '\0')) {
        FrameScript_SignalEventArgs(0x1c,&DAT_0082e280,s_target_008428d8);
      }
      Player_SetDrunkFlagBit();
      uVar12 = 0;
      fVar10 = fVar1;
      WorldFrame_GetCamera(fVar1,0);
      Camera_ScaleYawOrWrapAngle(fVar10,uVar12);
    }
    bVar3 = *param_3;
    if (99 < bVar3) {
      bVar3 = 100;
    }
    uVar8 = 0;
    param_3 = (byte *)0x1;
    local_8 = (float)bVar3 * _DAT_008029d0;
    do {
      if (((local_8 < *(float *)((int)&DAT_0080af68 + uVar8)) &&
          (*(float *)((int)&DAT_0080af68 + uVar8) <= fVar1)) ||
         ((*(float *)((int)&DAT_0080af68 + uVar8) <= local_8 &&
          (fVar1 < *(float *)((int)&DAT_0080af68 + uVar8))))) {
        if (local_8 < fVar1) {
          uVar8 = uVar8 + 4;
          param_3 = (byte *)((int)param_3 + 1);
        }
        lVar2 = **(longlong **)(iVar5 + 8);
        lVar9 = TheActivePlayerGetter();
        if (lVar9 == lVar2) {
          pcVar11 = s_DRUNK_MESSAGE_SELF_d_008603cc;
        }
        else {
          pcVar11 = s_DRUNK_MESSAGE_OTHER_d_008603b4;
        }
        SStr_PrintfVaStack(local_2c,0x20,pcVar11,param_3);
        uVar12 = Object_C_GetNameOrUnknown(0);
        uVar7 = FrameScript_GetText(0);
        SStr_PrintfVaStack(local_82c,0x800,uVar7,uVar12);
        ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
        iVar5 = local_c;
      }
      uVar8 = uVar8 + 4;
      param_3 = (byte *)((int)param_3 + 1);
    } while (uVar8 < 0xc);
  }
  return 1;
}

