
undefined4 Player_C_OnCharacterPoints(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  uVar8 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup(uVar6,uVar8);
  if (iVar4 != 0) {
    iVar1 = *param_3;
    iVar2 = param_3[1];
    lVar3 = **(longlong **)(iVar4 + 8);
    lVar7 = TheActivePlayerGetter();
    if (lVar7 == lVar3) {
      iVar5 = *(int *)(*(int *)(iVar4 + 0xe68) + 0xe4c);
    }
    else {
      iVar5 = 0;
    }
    lVar3 = **(longlong **)(iVar4 + 8);
    lVar7 = TheActivePlayerGetter();
    if (lVar7 == lVar3) {
      iVar4 = *(int *)(*(int *)(iVar4 + 0xe68) + 0xe48);
    }
    else {
      iVar4 = 0;
    }
    FrameScript_SignalEventArgs(0x108,&DAT_0082e284,iVar4 - iVar1,iVar5 - iVar2);
  }
  return 1;
}

