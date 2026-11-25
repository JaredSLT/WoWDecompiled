
/* re-sim.md: introduced as the function */

void __thiscall M2Model_SetGeosetRange(int param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_8;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar4 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0x6d1,0);
    if (iVar4 != 0) {
      puVar5 = (undefined4 *)M2Model_StoreDwordMinusOne();
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 1;
        puVar5[1] = 0;
        puVar5[2] = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
        puVar5[3] = param_2;
        puVar5[4] = param_3;
        puVar5[5] = param_4;
        **(undefined4 **)(param_1 + 0x3c) = puVar5;
        *(undefined4 **)(param_1 + 0x3c) = puVar5 + 1;
      }
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 0x138);
    bVar3 = false;
    if (*(int *)(iVar4 + 0x18) != 0) {
      local_8 = 0;
      do {
        uVar2 = *(uint *)(local_8 + *(int *)(iVar4 + 0x1c));
        if (((param_2 <= uVar2) && (uVar2 <= param_3)) &&
           ((*(int *)(*(int *)(param_1 + 0x98) + uVar6 * 4) == 0) != (param_4 == 0))) {
          *(int *)(*(int *)(param_1 + 0x98) + uVar6 * 4) = param_4;
          bVar3 = true;
        }
        uVar6 = uVar6 + 1;
        local_8 = local_8 + 0x20;
      } while (uVar6 < *(uint *)(iVar4 + 0x18));
    }
    uVar6 = 0;
    if (*(int *)(param_1 + 0x9c) != 0) {
      iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0x130) + 0x50);
      if (*(int *)(iVar4 + 0x18) != 0) {
        local_8 = 0;
        do {
          uVar2 = *(uint *)(local_8 + *(int *)(iVar4 + 0x1c));
          if ((param_2 <= uVar2) && (uVar2 <= param_3)) {
            piVar1 = (int *)(*(int *)(param_1 + 0x9c) + uVar6 * 4);
            if ((*piVar1 == 0) != (param_4 == 0)) {
              *piVar1 = param_4;
            }
          }
          uVar6 = uVar6 + 1;
          local_8 = local_8 + 0x20;
        } while (uVar6 < *(uint *)(iVar4 + 0x18));
      }
    }
    if (bVar3) {
      M2Model_FreeBatches();
      return;
    }
  }
  return;
}

