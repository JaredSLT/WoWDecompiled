
void __thiscall NameCache_ReleaseByGuidPair_Flag181(undefined4 *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint local_18;
  uint *local_14;
  
  if (param_1[9] != 0xffffffff) {
    local_14 = *(uint **)(param_1[7] + (param_1[9] & param_2) * 0xc + 8);
    if ((((uint)local_14 & 1) != 0) || (local_14 == (uint *)0x0)) {
      local_14 = (uint *)0x0;
    }
    while( true ) {
      if (((uint)local_14 & 1) != 0) {
        return;
      }
      if (local_14 == (uint *)0x0) {
        return;
      }
      if (((*local_14 == param_2) && (local_14[6] == param_2)) && (local_14[7] == param_3)) break;
      local_14 = *(uint **)((int)local_14 + *(int *)(param_1[7] + (param_2 & param_1[9]) * 0xc) + 4)
      ;
    }
    if ((char)local_14[0x5c] == '\0') {
      if (param_1[9] != 0xffffffff) {
        local_14 = *(uint **)(param_1[7] + (param_1[9] & param_2) * 0xc + 8);
        if ((((uint)local_14 & 1) != 0) || (local_14 == (uint *)0x0)) {
          local_14 = (uint *)0x0;
        }
        while ((((uint)local_14 & 1) == 0 && (local_14 != (uint *)0x0))) {
          if ((*local_14 == param_2) && ((local_14[6] == param_2 && (local_14[7] == param_3)))) {
            *(undefined1 *)((int)local_14 + 0x181) = 1;
            local_18 = local_14[0x5f];
            if (((local_18 & 1) != 0) || (local_18 == 0)) {
              local_18 = 0;
            }
            while (((local_18 & 1) == 0 && (local_18 != 0))) {
              iVar3 = DBCache_DestroyHash_LinkOrEmbedded(local_18);
              uVar2 = *(uint *)(iVar3 + 4);
              (**(code **)(local_18 + 8))(*(undefined4 *)(local_18 + 0x18),0);
              local_18 = uVar2;
            }
            *(undefined1 *)((int)local_14 + 0x181) = 0;
            NameCache_UnlinkTwoLinksThenVtable0(local_14);
            return;
          }
          iVar3 = TSExplicitList_NameCache_OffsetOrHead(local_14);
          local_14 = *(uint **)(iVar3 + 4);
        }
      }
    }
    else {
      if (local_14[2] != 0) {
        puVar1 = local_14 + 1;
        if (local_14[1] != 0) {
          puVar4 = (uint *)DBCache_NameCache_LinkObjectFromNext(0xffffffff);
          *puVar4 = *puVar1;
          *(uint *)(*puVar1 + 4) = local_14[2];
          *puVar1 = 0;
          local_14[2] = 0;
        }
        puVar1 = local_14 + 3;
        if (local_14[3] != 0) {
          puVar4 = (uint *)DBCache_NameCache_LinkObjectFromNext(0xffffffff);
          *puVar4 = *puVar1;
          *(uint *)(*puVar1 + 4) = local_14[4];
          *puVar1 = 0;
          local_14[4] = 0;
        }
      }
      (**(code **)*param_1)(local_14);
    }
  }
  return;
}

