
uint * __thiscall ItemTextCache_DestroyChildrenOrVtable0(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  
  uVar6 = (uint)param_2;
  puVar2 = (uint *)param_1[9];
  if (puVar2 != (uint *)0xffffffff) {
    puVar5 = *(uint **)(param_1[7] + 8 + ((uint)puVar2 & (uint)param_2) * 0xc);
    puVar2 = (uint *)(param_1[7] + 4 + ((uint)puVar2 & (uint)param_2) * 0xc);
    if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
      puVar5 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)puVar5 & 1) != 0) {
        return puVar2;
      }
      if (puVar5 == (uint *)0x0) {
        return puVar2;
      }
      if ((uint *)*puVar5 == param_2) break;
      puVar2 = (uint *)(*(int *)(param_1[7] + ((uint)param_2 & param_1[9]) * 0xc) + (int)puVar5);
      puVar5 = (uint *)puVar2[1];
    }
    if ((char)puVar5[0x7d7] == '\0') {
      puVar2 = (uint *)param_1[9];
      if (puVar2 != (uint *)0xffffffff) {
        param_2 = *(uint **)(param_1[7] + ((uint)puVar2 & (uint)param_2) * 0xc + 8);
        if ((((uint)param_2 & 1) != 0) || (param_2 == (uint *)0x0)) {
          param_2 = (uint *)0x0;
        }
        while ((puVar2 = param_2, ((uint)param_2 & 1) == 0 && (param_2 != (uint *)0x0))) {
          if (*param_2 == uVar6) {
            *(undefined1 *)((int)param_2 + 0x1f6d) = 1;
            uVar6 = param_2[0x7da];
            if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
              uVar6 = 0;
            }
            while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
              iVar3 = DBCache_DestroyHash_LinkOrEmbedded(uVar6);
              uVar1 = *(uint *)(iVar3 + 4);
              (**(code **)(uVar6 + 8))(*(undefined4 *)(uVar6 + 0x18),0);
              uVar6 = uVar1;
            }
            *(undefined1 *)((int)param_2 + 0x1f6d) = 0;
            puVar2 = (uint *)ItemTextCache_UnlinkTwoLinksThenVtable0(param_2);
            return puVar2;
          }
          iVar3 = ItemTextCache_LinkAtOffset(param_2);
          param_2 = *(uint **)(iVar3 + 4);
        }
      }
    }
    else {
      if (puVar5[2] != 0) {
        puVar2 = puVar5 + 1;
        if (puVar5[1] != 0) {
          puVar4 = (uint *)DBCache_ItemText_LinkObjectFromNext(0xffffffff);
          *puVar4 = *puVar2;
          *(uint *)(*puVar2 + 4) = puVar5[2];
          *puVar2 = 0;
          puVar5[2] = 0;
        }
        puVar2 = puVar5 + 3;
        if (puVar5[3] != 0) {
          puVar4 = (uint *)DBCache_ItemText_LinkObjectFromNext(0xffffffff);
          *puVar4 = *puVar2;
          *(uint *)(*puVar2 + 4) = puVar5[4];
          *puVar2 = 0;
          puVar5[4] = 0;
        }
      }
      puVar2 = (uint *)(**(code **)*param_1)(puVar5);
    }
  }
  return puVar2;
}

