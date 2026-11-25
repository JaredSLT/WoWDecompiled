
void __thiscall
WardenCachedModule_ReleaseMatchingRecord(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  uint local_18 [4];
  undefined4 *local_8;
  
  local_18[0] = param_2;
  local_18[1] = param_3;
  local_18[2] = param_4;
  local_18[3] = param_5;
  uVar4 = (((param_5 & 0x7f) << 8 | param_5 >> 8 & 0xff) << 8 | param_5._2_2_ & 0xff) << 8 |
          (uint)(param_5._2_2_ >> 8);
  local_8 = param_1;
  if (param_1[9] != 0xffffffff) {
    puVar5 = *(uint **)(param_1[7] + 8 + (param_1[9] & uVar4) * 0xc);
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
      puVar5 = (uint *)0x0;
    }
    while ((((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0))) {
      if (*puVar5 == uVar4) {
        iVar2 = 4;
        bVar7 = true;
        puVar6 = puVar5 + 5;
        puVar3 = local_18;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar7 = *puVar6 == *puVar3;
          puVar6 = puVar6 + 1;
          puVar3 = puVar3 + 1;
        } while (bVar7);
        if (bVar7) {
          *(undefined1 *)((int)puVar5 + 0x4d) = 1;
          uVar4 = puVar5[0x12];
          if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
            uVar4 = 0;
          }
          while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
            uVar1 = *(uint *)(uVar4 + 4);
            (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),0);
            uVar4 = uVar1;
          }
          *(undefined1 *)((int)puVar5 + 0x4d) = 0;
          if (puVar5[2] != 0) {
            uVar4 = puVar5[1];
            puVar6 = puVar5 + 1;
            if (uVar4 != 0) {
              uVar1 = puVar5[2];
              if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
                puVar3 = (uint *)((int)puVar6 + (uVar1 - *(int *)(uVar4 + 4)));
              }
              else {
                puVar3 = (uint *)(uVar1 & 0xfffffffe);
              }
              *puVar3 = uVar4;
              *(uint *)(*puVar6 + 4) = puVar5[2];
              *puVar6 = 0;
              puVar5[2] = 0;
            }
            uVar4 = puVar5[3];
            puVar6 = puVar5 + 3;
            if (uVar4 != 0) {
              uVar1 = puVar5[4];
              if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
                puVar3 = (uint *)((int)puVar6 + (uVar1 - *(int *)(uVar4 + 4)));
              }
              else {
                puVar3 = (uint *)(uVar1 & 0xfffffffe);
              }
              *puVar3 = uVar4;
              *(uint *)(*puVar6 + 4) = puVar5[4];
              *puVar6 = 0;
              puVar5[4] = 0;
            }
          }
          (**(code **)*local_8)(puVar5);
          return;
        }
      }
      iVar2 = WardenCachedModule_ExplicitLinkOrEmbedded(puVar5);
      puVar5 = *(uint **)(iVar2 + 4);
    }
  }
  return;
}

