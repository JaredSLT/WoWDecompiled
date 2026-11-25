
void __fastcall AddOn_StoreLocalizedField(int param_1,char *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  char *pcVar8;
  char *local_c;
  
  cVar1 = *param_2;
  uVar5 = 0;
  local_c = (char *)0x0;
  pcVar4 = param_2;
  while (cVar1 != '\0') {
    if (cVar1 == '-') {
      local_c = pcVar4 + 1;
    }
    else if (cVar1 == ':') break;
    pcVar8 = pcVar4 + 1;
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar8;
  }
  pcVar8 = pcVar4;
  if (local_c != (char *)0x0) {
    do {
      iVar3 = SStr_CmpNI(local_c,(&PTR_DAT_008558a4)[uVar5],4);
      if (iVar3 == 0) {
        if (uVar5 != DAT_00c0e080) {
          return;
        }
        pcVar8 = local_c + -1;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 8);
  }
  for (; (param_2 < pcVar8 && (pcVar8[-1] == ' ')); pcVar8 = pcVar8 + -1) {
  }
  for (; (*pcVar4 == ':' || (*pcVar4 == ' ')); pcVar4 = pcVar4 + 1) {
  }
  uVar7 = (int)pcVar8 - (int)param_2;
  Crt_chkstk_Probe();
  pcVar8 = &stack0xffffffe4;
  for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar8 = *param_2;
    param_2 = param_2 + 1;
    pcVar8 = pcVar8 + 1;
  }
  (&stack0xffffffe4)[uVar7] = 0;
  if (*(int *)(param_1 + 0xbc) != -1) {
    uVar5 = SStr_JenkinsHashNorm(&stack0xffffffe4);
    puVar6 = *(uint **)(*(int *)(param_1 + 0xb4) + 8 + (*(uint *)(param_1 + 0xbc) & uVar5) * 0xc);
    if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
      puVar6 = (uint *)0x0;
    }
    for (; (local_c = &stack0xffffffe4, ((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0));
        puVar6 = *(uint **)((int)puVar6 +
                           *(int *)(*(int *)(param_1 + 0xb4) +
                                   (*(uint *)(param_1 + 0xbc) & uVar5) * 0xc) + 4)) {
      if ((*puVar6 == uVar5) && (iVar3 = SStr_CmpNI(puVar6[5],local_c,0x7fffffff), iVar3 == 0))
      goto LAB_0051d77b;
    }
  }
  uVar5 = SStr_JenkinsHashNorm(&stack0xffffffe4);
  if (*(int *)(param_1 + 0xbc) == -1) {
    *(undefined4 *)(param_1 + 0xbc) = 3;
    TSExplicitList_UIADDON_METADATA_SetCount(4);
    uVar7 = 0;
    do {
      AddOn_RebaseLocalizedChain(4);
      uVar7 = uVar7 + 1;
    } while (uVar7 <= *(uint *)(param_1 + 0xbc));
  }
  uVar7 = *(uint *)(param_1 + 0xbc) & uVar5;
  iVar3 = UIADDON_METADATA_RehashIfChainOver13(uVar7);
  if (iVar3 != 0) {
    uVar7 = *(uint *)(param_1 + 0xbc) & uVar5;
  }
  puVar6 = (uint *)(**(code **)(*(int *)(param_1 + 0x98) + 4))
                             (*(int *)(param_1 + 0xb4) + uVar7 * 0xc,0,0);
  Chain13_SpliceStringNode(puVar6,2,0);
  *puVar6 = uVar5;
  puVar2 = (undefined1 *)puVar6[5];
  if (puVar2 != &stack0xffffffe4) {
    if (puVar2 != (undefined1 *)0x0) {
      SMem3_FreeLockedAlways1(puVar2,s__________storm_h_stpl_h_008362c0,0x8c2,0);
    }
    uVar5 = SStr_Dup(&stack0xffffffe4,s__________storm_h_stpl_h_008362c0,0x8c3);
    puVar6[5] = uVar5;
  }
LAB_0051d77b:
  if (puVar6[6] != 0) {
    SMem3_FreeLockedAlways1(puVar6[6],s_E__build_buildWoW_WoW_Source_UIU_00853808,0x62,0);
  }
  uVar5 = SStr_Dup(pcVar4,s_E__build_buildWoW_WoW_Source_UIU_00853808,99);
  puVar6[6] = uVar5;
  return;
}

