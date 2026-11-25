
undefined4 CrashReport_CallProcessCallback(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_dc [4];
  uint local_d8 [47];
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  undefined1 *local_c;
  int local_8;
  
  uVar8 = 0;
  uVar9 = 0;
  iVar2 = dbghelp_dll();
  if (iVar2 == 0) {
    param_1[3] = 0;
    return 0;
  }
  if (DAT_00c5a428 != (code *)0x0) {
    local_1c = param_1[2];
    puVar3 = (undefined1 *)param_1[1];
    local_14 = 0;
    local_18 = (int)puVar3;
    if (param_1[4] != 0) {
      puVar10 = (uint *)param_1[5];
      puVar7 = local_d8;
      local_c = puVar3;
      local_8 = param_1[4];
      do {
        if ((*puVar10 != 0) && (uVar8 < 0x10)) {
          puVar7[-1] = uVar8 + 0x1000;
          uVar6 = 0xffffffff;
          pcVar11 = (char *)*puVar10;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          *puVar7 = ~uVar6;
          puVar7[1] = *puVar10;
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 3;
          puVar3 = local_c;
        }
        puVar10 = puVar10 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    local_c = local_dc;
    uVar13 = 0;
    puVar7 = &local_10;
    uVar9 = *param_1;
    uVar6 = -(uint)(puVar3 != (undefined1 *)0x0) & (uint)&local_1c;
    uVar12 = 0x40;
    local_10 = uVar8;
    DVar4 = GetCurrentProcessId();
    pvVar5 = GetCurrentProcess();
    uVar9 = (*DAT_00c5a428)(pvVar5,DVar4,uVar9,uVar12,uVar6,puVar7,uVar13);
  }
  CrashReport_DecDbghelpRef();
  param_1[3] = uVar9;
  return 0;
}

