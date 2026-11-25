
void Player_C_NotifyInvChanged(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  uVar8 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar6,uVar8);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = TheTypedLookup(param_1,param_2,0xfd);
  uVar4 = 0;
  if (*(uint *)(iVar2 + 0x1d38) != 0) {
    piVar5 = *(int **)(iVar2 + 0x1d3c);
    do {
      if ((*piVar5 == param_1) && (piVar5[1] == param_2)) {
        if (uVar4 == 0xffffffff) goto LAB_004c7204;
        goto LAB_004c7261;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar4 < *(uint *)(iVar2 + 0x1d38));
  }
  uVar4 = 0xffffffff;
LAB_004c7204:
  if ((iVar3 == 0) ||
     (lVar1 = *(longlong *)(*(int *)(iVar3 + 0x114) + 8), lVar7 = TheActivePlayerGetter(),
     lVar7 == lVar1)) {
LAB_004c7261:
    if ((-1 < (int)uVar4) && ((int)uVar4 < 0x17)) goto LAB_004c72d1;
    if (((0x26 < (int)uVar4) && ((int)uVar4 < 0x3f)) || ((0x3e < (int)uVar4 && ((int)uVar4 < 0x45)))
       ) {
      FrameScript_SignalEventArgs(0x15b,&DAT_0082e280,s_player_00847894);
    }
  }
  else {
    uVar4 = 0;
    if (*(uint *)(iVar2 + 0x1d38) != 0) {
      piVar5 = *(int **)(iVar2 + 0x1d3c);
      do {
        if ((*piVar5 == *(int *)(*(int *)(iVar3 + 0x114) + 8)) &&
           (piVar5[1] == *(int *)(*(int *)(iVar3 + 0x114) + 0xc))) goto LAB_004c7261;
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 2;
      } while (uVar4 < *(uint *)(iVar2 + 0x1d38));
    }
  }
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 8) + 0xc);
  lVar1 = **(longlong **)(iVar2 + 8);
  lVar7 = TheActivePlayerGetter();
  if (lVar7 == lVar1) {
    iVar2 = *(int *)(*(int *)(iVar2 + 0xe68) + 0x102c);
  }
  else {
    iVar2 = 0;
  }
  if (iVar3 != iVar2) {
    return;
  }
LAB_004c72d1:
  FrameScript_SignalEventArgs(0xba,&DAT_0082e280,s_player_00847894);
  return;
}

