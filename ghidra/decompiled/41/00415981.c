
/* WARNING: Type propagation algorithm not settling */

HMODULE unicows_dll(void)

{
  char cVar1;
  HKEY *ppHVar2;
  UINT UVar3;
  DWORD DVar4;
  HMODULE pHVar5;
  char *pcVar6;
  HKEY *ppHVar7;
  int iVar8;
  LONG LVar9;
  code *pcVar10;
  code *pcVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  CHAR local_530 [264];
  CHAR local_428 [264];
  char local_320 [256];
  CHAR local_220 [263];
  char acStack_119 [265];
  undefined4 local_10;
  HMODULE local_c;
  HKEY local_8;
  
  if ((DAT_00cf7698 == (code *)0x0) ||
     (local_c = (HMODULE)(*DAT_00cf7698)(), local_c == (HMODULE)0x0)) {
    local_c = LoadLibraryA(PTR_s_unicows_dll_00832868);
    if (local_c != (HMODULE)0x0) {
      UVar3 = GetSystemDirectoryA(local_530,0x104);
      if (UVar3 == 0) {
        local_530[0] = '\0';
      }
      UVar3 = GetWindowsDirectoryA(local_428,0x104);
      if (UVar3 == 0) {
        local_428[0] = '\0';
      }
      DVar4 = GetModuleFileNameA(local_c,local_220,0x104);
      if (DVar4 == 0) {
        local_220[0] = '\0';
      }
      DVar4 = 0x104;
      pcVar6 = acStack_119 + 1;
      pHVar5 = GetModuleHandleA((LPCSTR)0x0);
      DVar4 = GetModuleFileNameA(pHVar5,pcVar6,DVar4);
      if (DVar4 == 0) {
        acStack_119[1] = 0;
      }
      Crt_SplitPathDriveAndDir(acStack_119 + 1,&local_8,local_320);
      ppHVar2 = &local_8;
      do {
        ppHVar7 = ppHVar2;
        ppHVar2 = (HKEY *)((int)ppHVar7 + 1);
      } while (*(char *)ppHVar7 != '\0');
      pcVar6 = local_320;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      (pcVar6 + (int)(ppHVar7 + 0x84))[-(int)&stack0x00000000] = '\0';
      Crt_SplitPathDriveAndDir(local_220,&local_8,local_320);
      ppHVar2 = &local_8;
      do {
        ppHVar7 = ppHVar2;
        ppHVar2 = (HKEY *)((int)ppHVar7 + 1);
      } while (*(char *)ppHVar7 != '\0');
      pcVar6 = local_320;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      (pcVar6 + (int)(ppHVar7 + 0x42))[-(int)&stack0x00000000] = '\0';
      iVar8 = Unicows_CompareStringEqual(local_428,local_220);
      if (((iVar8 == 0) && (iVar8 = Unicows_CompareStringEqual(local_428,acStack_119 + 1), iVar8 != 0)) ||
         ((iVar8 = Unicows_CompareStringEqual(local_530,local_220), iVar8 == 0 &&
          (iVar8 = Unicows_CompareStringEqual(local_530,acStack_119 + 1), iVar8 != 0)))) {
        FreeLibrary(local_c);
        local_c = (HMODULE)0x0;
      }
      if (local_c != (HMODULE)0x0) {
        return local_c;
      }
    }
    local_8 = (HKEY)0x0;
    pHVar5 = LoadLibraryA("advapi32.dll");
    LVar9 = InterlockedExchange(&DAT_0083288c,(LONG)pHVar5);
    if (LVar9 != 0) {
      FreeLibrary(pHVar5);
    }
    if (DAT_0083288c != 0) {
      pcVar10 = (code *)_GetProcAddressInternal_8(DAT_0083288c,"RegOpenKeyExA");
      pcVar11 = (code *)_GetProcAddressInternal_8(DAT_0083288c,"RegQueryValueExA");
      if (((pcVar10 != (code *)0x0) && (pcVar11 != (code *)0x0)) &&
         (iVar8 = (*pcVar10)(0x80000002,"SOFTWARE\\Microsoft\\Windows\\CurrentVersion",0,1,&local_8)
         , iVar8 == 0)) {
        local_10 = 0x104;
        acStack_119[1] = 0;
        iVar8 = (*pcVar11)(local_8,"CommonFilesDir",0,0,acStack_119 + 1,&local_10);
        if (iVar8 == 0) {
          pcVar6 = "\\Microsoft Shared\\MSLU\\";
          do {
            pcVar12 = pcVar6;
            pcVar6 = pcVar12 + 1;
          } while (*pcVar12 != '\0');
          pcVar6 = acStack_119;
          do {
            pcVar15 = pcVar6 + 1;
            pcVar6 = pcVar6 + 1;
          } while (*pcVar15 != '\0');
          pcVar15 = "\\Microsoft Shared\\MSLU\\";
          for (uVar13 = (uint)(pcVar12 + -0x800e3b) >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar15;
            pcVar15 = pcVar15 + 4;
            pcVar6 = pcVar6 + 4;
          }
          for (uVar13 = (uint)(pcVar12 + -0x800e3b) & 3; pcVar12 = PTR_s_unicows_dll_00832868,
              uVar13 != 0; uVar13 = uVar13 - 1) {
            *pcVar6 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            pcVar6 = pcVar6 + 1;
          }
          do {
            cVar1 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar1 != '\0');
          uVar13 = (int)pcVar12 - (int)PTR_s_unicows_dll_00832868;
          pcVar6 = acStack_119;
          do {
            pcVar12 = pcVar6 + 1;
            pcVar6 = pcVar6 + 1;
          } while (*pcVar12 != '\0');
          pcVar12 = PTR_s_unicows_dll_00832868;
          for (uVar14 = uVar13 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar12;
            pcVar12 = pcVar12 + 4;
            pcVar6 = pcVar6 + 4;
          }
          for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
            *pcVar6 = *pcVar12;
            pcVar12 = pcVar12 + 1;
            pcVar6 = pcVar6 + 1;
          }
          local_c = LoadLibraryA(acStack_119 + 1);
        }
        RegCloseKey(local_8);
      }
    }
  }
  return local_c;
}

