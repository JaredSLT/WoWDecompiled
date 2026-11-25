
void __thiscall NameCache_RemoveByGuidSignal(undefined4 *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *local_14;
  
  if (param_1[9] != 0xffffffff) {
    local_14 = *(uint **)(param_1[7] + (param_1[9] & param_2) * 0xc + 8);
    if ((((uint)local_14 & 1) != 0) || (local_14 == (uint *)0x0)) {
      local_14 = (uint *)0x0;
    }
    while ((((uint)local_14 & 1) == 0 && (local_14 != (uint *)0x0))) {
      if ((*local_14 == param_2) && ((local_14[6] == param_2 && (local_14[7] == param_3)))) {
        *(undefined1 *)((int)local_14 + 0x181) = 1;
        uVar4 = local_14[0x5f];
        if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
          uVar4 = 0;
        }
        while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
          uVar2 = *(uint *)(uVar4 + 4);
          (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),0);
          uVar4 = uVar2;
        }
        *(undefined1 *)((int)local_14 + 0x181) = 0;
        if (local_14[2] != 0) {
          uVar4 = local_14[1];
          puVar1 = local_14 + 1;
          if (uVar4 != 0) {
            uVar2 = local_14[2];
            if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
              puVar5 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar4 + 4)));
            }
            else {
              puVar5 = (uint *)(uVar2 & 0xfffffffe);
            }
            *puVar5 = uVar4;
            *(uint *)(*puVar1 + 4) = local_14[2];
            *puVar1 = 0;
            local_14[2] = 0;
          }
          uVar4 = local_14[3];
          puVar1 = local_14 + 3;
          if (uVar4 != 0) {
            uVar2 = local_14[4];
            if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
              puVar5 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar4 + 4)));
            }
            else {
              puVar5 = (uint *)(uVar2 & 0xfffffffe);
            }
            *puVar5 = uVar4;
            *(uint *)(*puVar1 + 4) = local_14[4];
            *puVar1 = 0;
            local_14[4] = 0;
          }
        }
        (**(code **)*param_1)(local_14);
        return;
      }
      iVar3 = TSExplicitList_NameCache_OffsetOrHead(local_14);
      local_14 = *(uint **)(iVar3 + 4);
    }
  }
  return;
}

