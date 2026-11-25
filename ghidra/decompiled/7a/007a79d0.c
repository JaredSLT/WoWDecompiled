
bool __thiscall WardenClient_MapModuleImage(int *param_1,uint *param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  int *piVar5;
  uint *puVar6;
  HMODULE pHVar7;
  HANDLE hProcess;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  char *pcVar13;
  LPVOID lpAddress;
  SIZE_T dwSize;
  DWORD local_480;
  SIZE_T local_47c;
  LPVOID local_478;
  uint *local_474;
  uint local_470;
  uint *local_46c;
  HMODULE local_468;
  LPCSTR local_464;
  int *local_460;
  uint local_45c;
  int local_458;
  int local_454;
  uint local_450;
  byte *local_44c;
  uint local_446;
  bool local_441;
  uint *local_440;
  uint *local_43c;
  uint *local_438;
  uint *local_434;
  uint local_430;
  undefined4 local_42c;
  char local_428 [29];
  undefined4 local_40b;
  uint *local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0081d760;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  local_1c = &stack0xfffffb74;
  local_20 = param_1;
  local_24 = 1;
  local_8 = 0;
  local_28 = param_2;
  uVar9 = *param_2;
  ExceptionList = &local_14;
  param_1[1] = uVar9;
  if (uVar9 < 0x80000000) {
    puVar6 = VirtualAlloc((LPVOID)0x0,uVar9,0x1000,4);
    *local_20 = (int)puVar6;
    if (puVar6 != (uint *)0x0) {
      puVar11 = param_2;
      for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar6 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar6 = puVar6 + 1;
      }
      local_434 = param_2 + 10;
      piVar5 = (int *)*local_20;
      local_438 = local_434 + piVar5[9] * 3;
      local_43c = (uint *)(*local_434 + (int)piVar5);
      local_440 = (uint *)(*piVar5 + (int)piVar5);
      local_441 = true;
      while (local_43c < local_440) {
        uVar4 = (ushort)*local_438;
        local_446 = (uint)uVar4;
        local_438 = (uint *)((int)local_438 + 2);
        if (local_441 != false) {
          puVar6 = local_438;
          puVar11 = local_43c;
          for (uVar9 = (uint)(uVar4 >> 2); uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar9 = uVar4 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(char *)puVar11 = (char)*puVar6;
            puVar6 = (uint *)((int)puVar6 + 1);
            puVar11 = (uint *)((int)puVar11 + 1);
          }
          local_438 = (uint *)((int)local_438 + local_446);
        }
        local_43c = (uint *)((int)local_43c + local_446);
        if (local_440 <= local_43c) break;
        local_441 = local_441 == false;
      }
      local_44c = (byte *)(*(int *)(*local_20 + 8) + *local_20);
      local_454 = 0;
      for (local_450 = 0; iVar8 = *local_20, local_450 < *(uint *)(iVar8 + 0xc);
          local_450 = local_450 + 1) {
        bVar3 = *local_44c;
        if ((char)bVar3 < '\0') {
          local_454 = (((uint)bVar3 * 0x100 + (uint)local_44c[1]) * 0x100 + (uint)local_44c[2]) *
                      0x100 + (uint)local_44c[3];
          local_44c = local_44c + 4;
        }
        else {
          local_454 = (uint)local_44c[1] + local_454 + (uint)bVar3 * 0x100;
          local_44c = local_44c + 2;
        }
        *(int *)(iVar8 + local_454) = *(int *)(iVar8 + local_454) + iVar8;
      }
      local_458 = *(int *)(*local_20 + 0x1c) + *local_20;
      for (local_45c = 0; local_45c < *(uint *)(*local_20 + 0x20); local_45c = local_45c + 1) {
        piVar1 = (int *)(local_458 + local_45c * 8);
        local_464 = (LPCSTR)(*piVar1 + *local_20);
        local_460 = piVar1;
        pHVar7 = LoadLibraryA(local_464);
        piVar5 = local_20;
        local_468 = pHVar7;
        if (pHVar7 == (HMODULE)0x0) goto LAB_007a7d4b;
        puVar6 = (uint *)(piVar1[1] + *local_20);
        while( true ) {
          uVar9 = *puVar6;
          local_46c = puVar6;
          if (uVar9 == 0) break;
          if ((int)uVar9 < 0) {
            uVar9 = (*(code *)PTR_FUN_0088249c)(pHVar7,uVar9 & 0x7fffffff);
            *puVar6 = uVar9;
            puVar6 = puVar6 + 1;
          }
          else {
            uVar9 = (*(code *)PTR_FUN_0088249c)(pHVar7,*piVar5 + uVar9);
            *puVar6 = uVar9;
            puVar6 = puVar6 + 1;
          }
        }
        piVar5 = piVar5 + 2;
        *piVar5 = *piVar5 + 1;
      }
      uVar9 = 0;
      while( true ) {
        local_470 = uVar9;
        if (*(uint *)(*local_20 + 0x24) <= uVar9) break;
        puVar6 = local_434 + uVar9 * 3;
        lpAddress = (LPVOID)(*puVar6 + *local_20);
        local_47c = puVar6[1];
        local_478 = lpAddress;
        local_474 = puVar6;
        VirtualProtect(lpAddress,local_47c,puVar6[2],&local_480);
        if ((puVar6[2] & 0xf0) != 0) {
          dwSize = local_47c;
          hProcess = GetCurrentProcess();
          FlushInstructionCache(hProcess,lpAddress,dwSize);
        }
        uVar9 = uVar9 + 1;
      }
      puVar6 = (uint *)*local_20;
      uVar9 = puVar6[2];
      if (uVar9 < *puVar6) {
        VirtualFree((LPVOID)(uVar9 + (int)puVar6),*puVar6 - uVar9,0x8000);
      }
      local_24 = 0;
    }
  }
  else {
    pcVar10 = s_Improper_header_received____0087d474;
    pcVar13 = local_428;
    for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar13 = pcVar13 + 4;
    }
    *pcVar13 = *pcVar10;
    puVar12 = &local_40b;
    for (iVar8 = 0xf8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined2 *)puVar12 = 0;
    *(undefined1 *)((int)puVar12 + 2) = 0;
    uVar9 = 0xffffffff;
    pcVar10 = local_428;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    pcVar10 = local_428 + (~uVar9 - 1);
    for (local_430 = 0; local_42c = pcVar10, local_430 < 0x20; local_430 = local_430 + 1) {
      Crt_sprintf(pcVar10,s__02X_0087d46c,*(undefined1 *)(local_430 + (int)param_2));
      uVar9 = 0xffffffff;
      pcVar13 = pcVar10;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar2 != '\0');
      pcVar10 = pcVar10 + (~uVar9 - 1);
    }
    SErr_FatalViaStack08(local_428);
  }
LAB_007a7d4b:
  iVar8 = local_24;
  local_8 = 0xffffffff;
  if (local_24 != 0) {
    LoadedModule_FreeHandlesAndRegion();
  }
  ExceptionList = local_14;
  return iVar8 == 0;
}

