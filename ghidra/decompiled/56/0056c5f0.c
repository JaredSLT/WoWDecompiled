
void __thiscall
WardenCachedModule_DropByFourDwords(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  uint local_1c [4];
  undefined4 *local_c;
  uint local_8;
  
  local_1c[0] = param_2;
  local_1c[1] = param_3;
  local_1c[2] = param_4;
  local_1c[3] = param_5;
  local_8 = (((param_5 & 0x7f) << 8 | param_5 >> 8 & 0xff) << 8 | param_5._2_2_ & 0xff) << 8 |
            (uint)(param_5._2_2_ >> 8);
  local_c = param_1;
  if (param_1[9] == 0xffffffff) {
    return;
  }
  puVar6 = *(uint **)(param_1[7] + 8 + (param_1[9] & local_8) * 0xc);
  if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
    puVar6 = (uint *)0x0;
  }
  do {
    if (((uint)puVar6 & 1) != 0) {
      return;
    }
    if (puVar6 == (uint *)0x0) {
      return;
    }
    if (*puVar6 == local_8) {
      iVar5 = 4;
      bVar8 = true;
      puVar4 = puVar6 + 5;
      puVar7 = local_1c;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar8 = *puVar4 == *puVar7;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      } while (bVar8);
      if (bVar8) {
        if ((char)puVar6[0xf] != '\0') {
          if (puVar6[2] != 0) {
            uVar3 = puVar6[1];
            if (uVar3 != 0) {
              puVar4 = (uint *)WardenCachedModule_ResolveExplicitLink(0xffffffff);
              *puVar4 = uVar3;
              *(uint *)(puVar6[1] + 4) = puVar6[2];
              puVar6[1] = 0;
              puVar6[2] = 0;
            }
            uVar3 = puVar6[3];
            if (uVar3 != 0) {
              puVar4 = (uint *)WardenCachedModule_ResolveExplicitLink(0xffffffff);
              *puVar4 = uVar3;
              *(uint *)(puVar6[3] + 4) = puVar6[4];
              puVar6[3] = 0;
              puVar6[4] = 0;
            }
          }
          (**(code **)*local_c)(puVar6);
          return;
        }
        local_1c[0] = param_2;
        local_1c[1] = param_3;
        local_1c[2] = param_4;
        local_1c[3] = param_5;
        iVar5 = DBCache_Wdb8_FindNodeByKeyAndFourDwords(local_8,local_1c);
        if (iVar5 == 0) {
          return;
        }
        *(undefined1 *)(iVar5 + 0x4d) = 1;
        uVar3 = *(uint *)(iVar5 + 0x48);
        if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
          uVar3 = 0;
        }
        while ((puVar2 = local_c, (uVar3 & 1) == 0 && (uVar3 != 0))) {
          uVar1 = *(uint *)(uVar3 + 4);
          (**(code **)(uVar3 + 8))(*(undefined4 *)(uVar3 + 0x18),0);
          uVar3 = uVar1;
        }
        *(undefined1 *)(iVar5 + 0x4d) = 0;
        DBCache_Wdb8_UnlinkHashAndLru(iVar5);
        (**(code **)*puVar2)(iVar5);
        return;
      }
    }
    iVar5 = WardenCachedModule_ExplicitLinkOrEmbedded(puVar6);
    puVar6 = *(uint **)(iVar5 + 4);
  } while( true );
}

