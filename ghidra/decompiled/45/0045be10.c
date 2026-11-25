
void __thiscall TripleString_find_or_insert(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined1 local_11c [260];
  int local_18;
  char *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_14 = *(char **)(param_3 + 0x5c);
  local_8 = (undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  local_c = 0;
  do {
    pcVar3 = local_14;
    if (*(char *)*local_8 == '\0') {
      return;
    }
    local_10 = local_8[10];
    if (local_10 < 1) {
      local_10 = 1;
    }
    if (local_14 == (char *)0x0) {
LAB_0045be8d:
      puVar5 = &DAT_00882748;
    }
    else {
      iVar4 = SStr_ChrR();
      cVar1 = *pcVar3;
      if ((cVar1 == '\0') ||
         (((iVar4 != 0 && (*(char *)(iVar4 + 1) == '\0')) || (puVar5 = &DAT_00833184, cVar1 == '\0')
          ))) goto LAB_0045be8d;
    }
    SStr_PrintfVaStack(local_11c,0x104,s__s_s_s_008362d8,pcVar3,puVar5,*local_8);
    if (*(int *)(param_2 + 0x24) != -1) {
      uVar6 = SStr_JenkinsHashNorm(local_11c);
      puVar9 = *(uint **)(*(int *)(param_2 + 0x1c) + 8 + (uVar6 & *(uint *)(param_2 + 0x24)) * 0xc);
      if ((((uint)puVar9 & 1) != 0) || (puVar9 == (uint *)0x0)) {
        puVar9 = (uint *)0x0;
      }
      while ((((uint)puVar9 & 1) == 0 && (puVar9 != (uint *)0x0))) {
        if ((*puVar9 == uVar6) && (iVar4 = SStr_CmpNI(puVar9[5],local_11c,0x7fffffff), iVar4 == 0)
           ) {
          uVar6 = puVar9[6];
          goto LAB_0045c000;
        }
        iVar4 = FileNameBufferIndex_STRINGENTRY_NodeFromOffset(puVar9);
        puVar9 = *(uint **)(iVar4 + 4);
      }
    }
    uVar6 = *(uint *)(*(int *)(param_2 + 0x28) + 4);
    uVar7 = SStr_JenkinsHashNorm(local_11c);
    puVar8 = (undefined4 *)FileNameBufferIndex_STRINGENTRY_InsertOrRehashPast13(uVar7,0,0);
    *puVar8 = uVar7;
    puVar2 = (undefined1 *)puVar8[5];
    if (puVar2 != local_11c) {
      if (puVar2 != (undefined1 *)0x0) {
        SMem3_FreeLockedAlways1(puVar2,s__________storm_h_stpl_h_008362c0,0x8c2,0);
      }
      uVar7 = SStr_Dup(local_11c,s__________storm_h_stpl_h_008362c0,0x8c3);
      puVar8[5] = uVar7;
    }
    puVar8[6] = uVar6;
    iVar4 = SStr_Len(local_11c);
    iVar4 = iVar4 + 1;
    local_18 = *(int *)(param_2 + 0x28);
    if (*(uint *)(local_18 + 4) < iVar4 + uVar6) {
      ByteSpan_GrowToSum_TagD_Step100((iVar4 + uVar6) - *(uint *)(local_18 + 4),1);
    }
    *(uint *)(local_18 + 4) = iVar4 + uVar6;
    SStr_CopyCapped(*(int *)(*(int *)(param_2 + 0x28) + 8) + uVar6,local_11c,iVar4);
LAB_0045c000:
    *(uint *)(param_1 + *(int *)(param_1 + 0x94) * 0xc) = uVar6;
    *(int *)(param_1 + 8 + *(int *)(param_1 + 0x94) * 0xc) = local_10;
    *(int *)(param_1 + 4 + *(int *)(param_1 + 0x94) * 0xc) = local_10;
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + local_10;
    local_c = local_c + 1;
    local_8 = local_8 + 1;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    if (9 < local_c) {
      return;
    }
  } while( true );
}

