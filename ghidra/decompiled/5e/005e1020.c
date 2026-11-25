
void __fastcall Player_C_PendingItemReady(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iVar3;
  
  uStack_28 = 0;
  iStack_24 = 0;
  iStack_18 = param_1;
  iStack_1c = ItemStats_GetOrQuery(param_1,&uStack_28,0,0,0);
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar5,uVar6);
  if (DAT_00c4c294 != 0) {
    iStack_14 = DAT_00c4c294;
    iVar4 = 0;
    iVar3 = DAT_00c4c298;
    iStack_24 = iVar1;
    do {
      if (*(int *)(iVar4 + 0x18 + iVar3) == iStack_18) {
        if ((iStack_1c != 0) && (iVar1 != 0)) {
          Player_C_SendItemSwap(0,0,*(undefined4 *)(iVar4 + iVar3),*(undefined4 *)(iVar4 + 4 + iVar3),
                       *(undefined4 *)(iVar4 + 0x10 + iVar3),*(undefined4 *)(iVar4 + 8 + iVar3),
                       *(undefined4 *)(iVar4 + 0xc + iVar3),*(undefined4 *)(iVar4 + 0x14 + iVar3),0)
          ;
          iVar3 = DAT_00c4c298;
          iVar1 = iStack_24;
        }
        puVar2 = (undefined4 *)(iVar3 + iVar4);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0xffffffff;
        puVar2[5] = 0xffffffff;
        puVar2[6] = 0;
        iVar3 = DAT_00c4c298;
      }
      iVar4 = iVar4 + 0x20;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  return;
}

