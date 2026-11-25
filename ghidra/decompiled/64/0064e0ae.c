
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 Write_Errors_exception_failed_txt(void)

{
  char cVar1;
  int iVar2;
  HANDLE pvVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_EBP;
  char *pcVar11;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar2 + -4) = 0;
  *(undefined4 *)(iVar2 + -8) = 0x80;
  *(undefined4 *)(iVar2 + -0xc) = 2;
  *(undefined4 *)(iVar2 + -0x10) = 0;
  *(undefined4 *)(iVar2 + -0x14) = 3;
  *(undefined4 *)(iVar2 + -0x18) = 0x40000000;
  *(char **)(iVar2 + -0x1c) = s_Errors_exception_failed_txt_0086622c;
  puVar5 = (undefined1 *)(iVar2 + -0x20);
  *(undefined4 *)(iVar2 + -0x20) = 0x64e0ce;
  pvVar3 = CreateFileA(*(LPCSTR *)(iVar2 + -0x1c),*(DWORD *)(iVar2 + -0x18),
                       *(DWORD *)(iVar2 + -0x14),*(LPSECURITY_ATTRIBUTES *)(iVar2 + -0x10),
                       *(DWORD *)(iVar2 + -0xc),*(DWORD *)(iVar2 + -8),*(HANDLE *)(iVar2 + -4));
  if (pvVar3 != (HANDLE)0xffffffff) {
    *(undefined4 *)(puVar5 + -4) = 0;
    *(int *)(puVar5 + -8) = unaff_EBP + -0x294;
    uVar4 = 0xffffffff;
    pcVar11 = s_Exception_handler_died_00866210;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    *(uint *)(puVar5 + -0xc) = ~uVar4 - 1;
    *(char **)(puVar5 + -0x10) = s_Exception_handler_died_00866210;
    *(HANDLE *)(puVar5 + -0x14) = pvVar3;
    puVar6 = puVar5 + -0x18;
    *(undefined4 *)(puVar5 + -0x18) = 0x64e100;
    WriteFile(*(HANDLE *)(puVar5 + -0x14),*(LPCVOID *)(puVar5 + -0x10),*(DWORD *)(puVar5 + -0xc),
              *(LPDWORD *)(puVar5 + -8),*(LPOVERLAPPED *)(puVar5 + -4));
    *(undefined4 *)(puVar6 + -4) = 0;
    *(int *)(puVar6 + -8) = unaff_EBP + -0x294;
    uVar4 = 0xffffffff;
    pcVar11 = s_Original_exception__008661f8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    *(uint *)(puVar6 + -0xc) = ~uVar4 - 1;
    *(char **)(puVar6 + -0x10) = s_Original_exception__008661f8;
    *(HANDLE *)(puVar6 + -0x14) = pvVar3;
    puVar7 = puVar6 + -0x18;
    *(undefined4 *)(puVar6 + -0x18) = 0x64e121;
    WriteFile(*(HANDLE *)(puVar6 + -0x14),*(LPCVOID *)(puVar6 + -0x10),*(DWORD *)(puVar6 + -0xc),
              *(LPDWORD *)(puVar6 + -8),*(LPOVERLAPPED *)(puVar6 + -4));
    *(undefined4 *)(puVar7 + -4) = 0;
    *(int *)(puVar7 + -8) = unaff_EBP + -0x294;
    uVar4 = 0xffffffff;
    pcVar11 = (char *)(unaff_EBP + -0x90);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    *(uint *)(puVar7 + -0xc) = ~uVar4 - 1;
    *(int *)(puVar7 + -0x10) = unaff_EBP + -0x90;
    *(HANDLE *)(puVar7 + -0x14) = pvVar3;
    puVar8 = puVar7 + -0x18;
    *(undefined4 *)(puVar7 + -0x18) = 0x64e145;
    WriteFile(*(HANDLE *)(puVar7 + -0x14),*(LPCVOID *)(puVar7 + -0x10),*(DWORD *)(puVar7 + -0xc),
              *(LPDWORD *)(puVar7 + -8),*(LPOVERLAPPED *)(puVar7 + -4));
    *(undefined4 *)(puVar8 + -4) = 0;
    *(int *)(puVar8 + -8) = unaff_EBP + -0x294;
    uVar4 = 0xffffffff;
    pcVar11 = (char *)&DAT_0082edfc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    *(uint *)(puVar8 + -0xc) = ~uVar4 - 1;
    *(undefined2 **)(puVar8 + -0x10) = &DAT_0082edfc;
    *(HANDLE *)(puVar8 + -0x14) = pvVar3;
    puVar9 = puVar8 + -0x18;
    *(undefined4 *)(puVar8 + -0x18) = 0x64e166;
    WriteFile(*(HANDLE *)(puVar8 + -0x14),*(LPCVOID *)(puVar8 + -0x10),*(DWORD *)(puVar8 + -0xc),
              *(LPDWORD *)(puVar8 + -8),*(LPOVERLAPPED *)(puVar8 + -4));
    *(undefined4 *)(puVar9 + -4) = 0;
    *(int *)(puVar9 + -8) = unaff_EBP + -0x294;
    uVar4 = 0xffffffff;
    pcVar11 = (char *)(unaff_EBP + -400);
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    *(uint *)(puVar9 + -0xc) = ~uVar4 - 1;
    *(int *)(puVar9 + -0x10) = unaff_EBP + -400;
    *(HANDLE *)(puVar9 + -0x14) = pvVar3;
    puVar10 = puVar9 + -0x18;
    *(undefined4 *)(puVar9 + -0x18) = 0x64e18a;
    WriteFile(*(HANDLE *)(puVar9 + -0x14),*(LPCVOID *)(puVar9 + -0x10),*(DWORD *)(puVar9 + -0xc),
              *(LPDWORD *)(puVar9 + -8),*(LPOVERLAPPED *)(puVar9 + -4));
    *(HANDLE *)(puVar10 + -4) = pvVar3;
    *(undefined4 *)(puVar10 + -8) = 0x64e191;
    CloseHandle(*(HANDLE *)(puVar10 + -4));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

