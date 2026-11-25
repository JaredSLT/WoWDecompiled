
void __fastcall CDebugSCritSect_LogEntries(uint *param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)0x0;
  DVar3 = GetTickCount();
  uVar4 = *param_1;
  if (uVar4 != 0) {
    while (uVar4 < 0x100) {
      iVar1 = uVar4 * 0x14;
      puVar5 = &DAT_00cf8d20 + uVar4 * 5;
      uVar2 = *(uint *)(&DAT_00cf8d30 + iVar1);
      SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__tid__0_008668f0,
                   *(undefined4 *)(&DAT_00cf8d2c + iVar1),uVar2 & 0x3fffffff,param_1,
                   (&DAT_00cf8d24)[uVar4 * 5],(-((uVar2 & 0x40000000) != 0) & 5U) + 0x52,
                   (int)(char)((-((uVar2 & 0x80000000) != 0) & 0xeU) + 0x46),
                   DVar3 - (&DAT_00cf8d20)[uVar4 * 5]);
      uVar4 = *(uint *)(&DAT_00cf8d28 + iVar1);
      if (uVar4 == 0) {
        return;
      }
    }
    SFile_OutputDebugStringA(s__s__u____CDebugLock__08x__entry_h_0086688c,
                 s_E__build_buildWoW_Storm_Source_W_008668c0,0x360,param_1,uVar4);
    if (puVar5 == (undefined4 *)0x0) {
      *param_1 = 0;
      return;
    }
    puVar5[2] = 0;
  }
  return;
}

