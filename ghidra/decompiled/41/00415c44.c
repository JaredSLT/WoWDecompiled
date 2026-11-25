
void Unicows_BindExport(byte *param_1,undefined4 param_2,LONG *param_3,int param_4,LONG param_5)

{
  LONG *Target;
  byte bVar1;
  DWORD DVar2;
  byte *pbVar3;
  int iVar4;
  HMODULE pHVar5;
  LONG LVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  _MEMORY_BASIC_INFORMATION local_20;
  
  if (DAT_00883c70 == 0) {
    DVar2 = GetVersion();
    if (0x7fffffff < DVar2) {
      DAT_00883c70 = 2;
      goto LAB_00415c7f;
    }
    DAT_00883c70 = 1;
LAB_00415c8e:
    iVar8 = 1;
    pbVar7 = PTR_s_kernel32_dll_00832870;
    if (DAT_00883c74 == (HANDLE)0x0) {
      VirtualQuery(Unicows_BindExport,&local_20,0x1c);
      DAT_00883c74 = local_20.AllocationBase;
      pbVar7 = PTR_s_kernel32_dll_00832870;
    }
    while (pbVar3 = param_1, pbVar7 != (byte *)0x0) {
      do {
        bVar1 = *pbVar3;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00415cdf:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00415ce4;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00415cdf;
        pbVar7 = pbVar7 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00415ce4:
      if (iVar4 == 0) {
        Target = &DAT_0083286c + iVar8 * 2;
        if (*Target == 0) {
          pHVar5 = LoadLibraryA((LPCSTR)param_1);
          LVar6 = InterlockedExchange(Target,(LONG)pHVar5);
          if (LVar6 != 0) {
            FreeLibrary(pHVar5);
          }
        }
        LVar6 = *Target;
        goto LAB_00415d84;
      }
      iVar4 = iVar8 * 2;
      iVar8 = iVar8 + 1;
      pbVar7 = (&PTR_s_kernel32_dll_00832870)[iVar4];
    }
  }
  else {
LAB_00415c7f:
    if (DAT_00883c70 == 1) goto LAB_00415c8e;
    if (param_4 == 0) {
      LVar6 = DAT_0083286c;
      if (DAT_0083286c != 0) {
LAB_00415d84:
        param_4 = _GetProcAddressInternal_8(LVar6,param_2);
        goto LAB_00415d89;
      }
      pHVar5 = (HMODULE)unicows_dll();
      if ((pHVar5 != (HMODULE)0x0) &&
         (LVar6 = InterlockedExchange(&DAT_0083286c,(LONG)pHVar5), LVar6 != 0)) {
        FreeLibrary(pHVar5);
      }
      LVar6 = DAT_0083286c;
      if (DAT_0083286c != 0) goto LAB_00415d84;
    }
    else {
LAB_00415d89:
      if (param_4 != 0) goto LAB_00415cf7;
    }
  }
  param_4 = param_5;
LAB_00415cf7:
  InterlockedExchange(param_3,param_4);
  FlushInstructionCache(DAT_00883c74,param_3,4);
  return;
}

