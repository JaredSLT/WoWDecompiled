
undefined4 BREAKCMD_FireAndRemove(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  code *pcVar8;
  uint local_c;
  undefined4 local_8;
  
  InterlockedIncrement(&DAT_00c5a3a0);
  puVar6 = (uint *)0x0;
  local_8 = 0;
  local_c = 0xffffffff;
LAB_0066a130:
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  bVar4 = false;
  if (((DAT_00c5a394 & 1) == 0) && (uVar5 = DAT_00c5a394, DAT_00c5a394 != 0)) goto LAB_0066a150;
  do {
    uVar5 = 0;
LAB_0066a150:
    while( true ) {
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
        if (bVar4) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
          goto LAB_0066a27d;
        }
        if ((((puVar6 != (uint *)0x0) && (DAT_00c5a39c == 0)) ||
            (puVar6 = (uint *)0x0, DAT_00c5a3a4 == 0)) || (DAT_00c5a3a8 == 0)) goto LAB_0066a1e4;
        puVar1 = *(uint **)(DAT_00c5a3a4 + ((param_1 ^ param_2) & DAT_00c5a3a8 - 1U) * 4);
        goto joined_r0x0066a1cf;
      }
      if (*(int *)(uVar5 + 8) == param_4) break;
      uVar5 = *(uint *)(uVar5 + 4);
    }
    bVar4 = true;
    BREAKCMD_DefaultOrPlus4(uVar5);
    BREAKCMD_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar5,s___AUBREAKCMD___00867118,0xfffffffe,0);
  } while( true );
joined_r0x0066a1cf:
  if (puVar1 == (uint *)0x0) goto LAB_0066a1e4;
  if ((*puVar1 == param_1) && (puVar1[1] == param_2)) {
    if (puVar1 != (uint *)0x0) {
      iVar2 = *(int *)puVar1[3];
      if ((iVar2 != 0) && (iVar3 = ((int *)puVar1[3])[1], iVar3 != 0)) {
        for (puVar6 = *(uint **)(iVar2 + (iVar3 - 1U & param_3) * 4);
            (puVar6 != (uint *)0x0 && ((*puVar6 != param_3 || (local_c <= puVar6[1]))));
            puVar6 = (uint *)puVar6[3]) {
        }
        if (DAT_00c5a3a0 == 1) {
          DAT_00c5a39c = 0;
        }
      }
    }
    goto LAB_0066a1e4;
  }
  puVar1 = (uint *)puVar1[4];
  goto joined_r0x0066a1cf;
LAB_0066a1e4:
  pcVar8 = (code *)0x0;
  if (puVar6 != (uint *)0x0) {
    local_c = puVar6[1];
    pcVar8 = (code *)puVar6[2];
    do {
      puVar6 = (uint *)puVar6[3];
      if (puVar6 == (uint *)0x0) break;
    } while (*puVar6 != param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  if (pcVar8 != (code *)0x0) {
    local_8 = 1;
    (*pcVar8)(param_4);
  }
  if (puVar6 == (uint *)0x0) {
LAB_0066a27d:
    InterlockedDecrement(&DAT_00c5a3a0);
    if (((DAT_00c5a394 & 1) == 0) && (DAT_00c5a394 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
      if (((DAT_00c5a394 & 1) != 0) || (uVar5 = DAT_00c5a394, DAT_00c5a394 == 0)) {
        uVar5 = 0;
      }
      while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
        if (*(int *)(uVar5 + 8) == param_4) {
          uVar7 = *(uint *)(uVar5 + 4);
          if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
            uVar7 = 0;
          }
          BREAKCMD_UnlinkNode();
          SMem3_FreeLockedAlways1(uVar5,s___AUBREAKCMD___00867118,0xfffffffe,0);
          uVar5 = uVar7;
        }
        else {
          uVar5 = *(uint *)(uVar5 + 4);
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
    }
    return local_8;
  }
  goto LAB_0066a130;
}

