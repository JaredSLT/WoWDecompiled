
void __thiscall M2Scene_TickEventsAndFlushCallbacks(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 != 0) {
    M2Cache_SetFieldAndExpireIdle(*(int *)(param_1 + 0xc) + param_2);
    for (iVar2 = *(int *)(param_1 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x48)) {
      M2Model_TickEvents(param_2);
    }
    uVar1 = *(uint *)(param_1 + 0x80);
    if ((*(uint *)(param_1 + 0x90) < uVar1) && (*(uint *)(param_1 + 0x8c) < uVar1)) {
      iVar2 = *(int *)(param_1 + 0x98);
      if (iVar2 == 0) {
        iVar2 = ArrayGrow_Pow2Cap64(uVar1);
      }
      uVar3 = ArrayGrow_AlignUp(uVar1,iVar2);
      PtrVec_I_SetCapExact(uVar3);
    }
    uVar4 = 0;
    *(uint *)(param_1 + 0x90) = uVar1;
    if (uVar1 != 0) {
      do {
        *(uint *)(*(int *)(param_1 + 0x94) + uVar4 * 4) = uVar4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
    M2Scene_HeapSortByCmp(uVar1,param_1);
    param_2 = 0;
    if (uVar1 != 0) {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0x94) + param_2 * 4) * 0x30;
        iVar2 = *(int *)(iVar5 + *(int *)(param_1 + 0x84));
        iVar5 = iVar5 + *(int *)(param_1 + 0x84);
        if (iVar2 == 0) {
          (**(code **)(iVar5 + 4))
                    (*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                     *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),
                     *(undefined4 *)(iVar5 + 0x2c));
        }
        else if (iVar2 == 1) {
          (**(code **)(iVar5 + 4))
                    (*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),iVar5 + 0x18,
                     *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 0x28),
                     *(undefined4 *)(iVar5 + 0x2c));
        }
        if (*(int *)(iVar5 + 8) != 0) {
          M2Model_Release();
        }
        param_2 = param_2 + 1;
      } while (param_2 < uVar1);
    }
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}

