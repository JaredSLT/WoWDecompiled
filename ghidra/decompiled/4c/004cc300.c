
void AuctionHouse_FreeRows(void)

{
  int iVar1;
  uint uVar2;
  
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00b72278 + uVar2) != 0) {
      SMem3_FreeLockedAlways1(*(int *)((int)&DAT_00b72278 + uVar2),s_delete_0082e1f8,0xffffffff,0);
    }
    if (*(int *)((int)&DAT_00b72340 + uVar2) != 0) {
      SMem3_FreeLockedAlways1(*(int *)((int)&DAT_00b72340 + uVar2),s_delete_0082e1f8,0xffffffff,0);
    }
    if (*(int *)((int)&DAT_00b72470 + uVar2) != 0) {
      SMem3_FreeLockedAlways1(*(int *)((int)&DAT_00b72470 + uVar2),s_delete_0082e1f8,0xffffffff,0);
    }
    *(undefined4 *)((int)&DAT_00b72278 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_00b72340 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_00b72470 + uVar2) = 0;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 200);
  uVar2 = 0;
  if (DAT_00b72590 != 0) {
    do {
      iVar1 = *(int *)(DAT_00b72594 + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b72590);
  }
  if (DAT_00b72594 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b72594,s__PAUOutbidItemInfo___00849364,0xfffffffe,0);
  }
  DAT_00b7258c = 0;
  DAT_00b72590 = 0;
  DAT_00b72594 = 0;
  DAT_00b72634 = 0;
  return;
}

