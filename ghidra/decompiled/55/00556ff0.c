
uint __thiscall DBCache_CreatureStats_RemoveByIdSignal(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar3 = param_1[9];
  if (uVar3 != 0xffffffff) {
    puVar5 = *(uint **)(param_1[7] + 8 + (uVar3 & param_2) * 0xc);
    uVar3 = param_1[7] + 4 + (uVar3 & param_2) * 0xc;
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
      puVar5 = (uint *)0x0;
    }
    while ((((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0))) {
      if (*puVar5 == param_2) {
        *(undefined1 *)((int)puVar5 + 0x61) = 1;
        uVar3 = puVar5[0x17];
        if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
          uVar3 = 0;
        }
        while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
          uVar2 = *(uint *)(uVar3 + 4);
          (**(code **)(uVar3 + 8))(*(undefined4 *)(uVar3 + 0x18),0);
          uVar3 = uVar2;
        }
        *(undefined1 *)((int)puVar5 + 0x61) = 0;
        if (puVar5[2] != 0) {
          uVar3 = puVar5[1];
          puVar1 = puVar5 + 1;
          if (uVar3 != 0) {
            uVar2 = puVar5[2];
            if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
              puVar4 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar3 + 4)));
            }
            else {
              puVar4 = (uint *)(uVar2 & 0xfffffffe);
            }
            *puVar4 = uVar3;
            *(uint *)(*puVar1 + 4) = puVar5[2];
            *puVar1 = 0;
            puVar5[2] = 0;
          }
          uVar3 = puVar5[3];
          puVar1 = puVar5 + 3;
          if (uVar3 != 0) {
            uVar2 = puVar5[4];
            if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
              puVar4 = (uint *)((int)puVar1 + (uVar2 - *(int *)(uVar3 + 4)));
            }
            else {
              puVar4 = (uint *)(uVar2 & 0xfffffffe);
            }
            *puVar4 = uVar3;
            *(uint *)(*puVar1 + 4) = puVar5[4];
            *puVar1 = 0;
            puVar5[4] = 0;
          }
        }
        uVar3 = (**(code **)*param_1)(puVar5);
        return uVar3;
      }
      uVar3 = TSExplicitList_CreatureStats_OffsetOrHead(puVar5);
      puVar5 = *(uint **)(uVar3 + 4);
    }
  }
  return uVar3;
}

