
undefined4 __fastcall
SFile_ReadUnbuffered(uint param_1,LPCSTR param_2,undefined4 *param_3,uint param_4,DWORD *param_5)

{
  LPVOID pvVar1;
  DWORD DVar2;
  BOOL BVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  HANDLE hFile;
  DWORD local_14;
  undefined4 local_10;
  LPVOID local_c;
  HANDLE local_8;
  
  local_8 = CreateFileA(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x20000000,(HANDLE)0x0);
  if (local_8 != (HANDLE)0xffffffff) {
    uVar5 = param_1 & 0xfff;
    uVar4 = uVar5 + 0xfff + param_4 & 0xfffff000;
    local_10 = 0;
    local_c = (LPVOID)SMem3_AllocThenZeroIfFlag8(uVar4,s_E__build_buildWoW_Storm_Source_S_00866650,0x731,0);
    hFile = local_8;
    DVar2 = SetFilePointer(local_8,param_1 - uVar5,(PLONG)0x0,0);
    pvVar1 = local_c;
    if ((DVar2 != 0xffffffff) &&
       (BVar3 = ReadFile(hFile,local_c,uVar4,&local_14,(LPOVERLAPPED)0x0), BVar3 != 0)) {
      puVar6 = (undefined4 *)(uVar5 + (int)pvVar1);
      for (uVar4 = param_4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *param_3 = *puVar6;
        puVar6 = puVar6 + 1;
        param_3 = param_3 + 1;
      }
      for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
        *(undefined1 *)param_3 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        param_3 = (undefined4 *)((int)param_3 + 1);
      }
      *param_5 = local_14;
      local_10 = 1;
      hFile = local_8;
    }
    if (pvVar1 != (LPVOID)0x0) {
      SMem3_FreeLockedAlways1(pvVar1,s_E__build_buildWoW_Storm_Source_S_00866650,0x743,0);
    }
    CloseHandle(hFile);
    return local_10;
  }
  return 0;
}

