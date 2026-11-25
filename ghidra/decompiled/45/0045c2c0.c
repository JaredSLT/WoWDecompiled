
void Type2_string_insert(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int local_10;
  uint local_c;
  uint *local_8;
  
  uVar1 = DAT_00c0d8d8;
  local_c = 0;
  if (DAT_00c0d8d8 != 0) {
    local_10 = 0;
    do {
      if ((local_10 < 0) || ((int)DAT_00c0d8d8 <= (int)local_c)) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = (uint *)(DAT_00c0d8d4 + local_10);
      }
      if (local_8[1] == 2) {
        uVar4 = local_8[2];
        if (DAT_00b06c20 != 0xffffffff) {
          uVar2 = SStr_JenkinsHashNorm(uVar4);
          puVar5 = *(uint **)(DAT_00b06c18 + 8 + (DAT_00b06c20 & uVar2) * 0xc);
          if ((((uint)puVar5 & 1) != 0) || (puVar5 == (uint *)0x0)) {
            puVar5 = (uint *)0x0;
          }
          for (; (((uint)puVar5 & 1) == 0 && (puVar5 != (uint *)0x0));
              puVar5 = *(uint **)((int)puVar5 +
                                 *(int *)(DAT_00b06c18 + (DAT_00b06c20 & uVar2) * 0xc) + 4)) {
            if ((*puVar5 == uVar2) && (iVar3 = SStr_CmpNI(puVar5[5],uVar4,0x7fffffff), iVar3 == 0)
               ) goto LAB_0045c45c;
          }
        }
        uVar4 = local_8[2];
        uVar2 = SStr_JenkinsHashNorm(uVar4);
        if (DAT_00b06c20 == 0xffffffff) {
          DAT_00b06c20 = 3;
          TSExplicitList_UISOUNDLOOKUP_SetCount(4);
          uVar6 = 0;
          do {
            Type2_string_ResetLinksForNewBase(4);
            uVar6 = uVar6 + 1;
          } while (uVar6 <= DAT_00b06c20);
        }
        uVar6 = DAT_00b06c20 & uVar2;
        iVar3 = UISOUNDLOOKUP_RehashIfChainOver13(uVar6);
        if (iVar3 != 0) {
          uVar6 = DAT_00b06c20 & uVar2;
        }
        puVar5 = (uint *)(**(code **)(DAT_00b06bfc + 4))(DAT_00b06c18 + uVar6 * 0xc,0,0);
        Type2_string_RelinkNodeBeforeOrAfter(puVar5,2,0);
        *puVar5 = uVar2;
        uVar2 = puVar5[5];
        if (uVar2 != uVar4) {
          if (uVar2 != 0) {
            SMem3_FreeLockedAlways1(uVar2,s__________storm_h_stpl_h_008362c0,0x8c2,0);
          }
          uVar4 = SStr_Dup(uVar4,s__________storm_h_stpl_h_008362c0,0x8c3);
          puVar5[5] = uVar4;
        }
LAB_0045c45c:
        puVar5[6] = *local_8;
      }
      local_c = local_c + 1;
      local_10 = local_10 + 0x74;
    } while (local_c < uVar1);
  }
  return;
}

