
undefined4 SEvt_LinkClone(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  if ((DAT_00c5a3a4 != 0) && (DAT_00c5a3a8 != 0)) {
    puVar3 = *(uint **)(DAT_00c5a3a4 + ((param_1 ^ param_2) & DAT_00c5a3a8 - 1U) * 4);
    if (puVar3 != (uint *)0x0) {
      uVar2 = 0;
      while ((*puVar3 != param_1 || (puVar3[1] != param_2))) {
        puVar3 = (uint *)puVar3[4];
        if (puVar3 == (uint *)0x0) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
          return 0;
        }
      }
      if (puVar3 != (uint *)0x0) {
        uVar1 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_Storm_Source_S_00867128,0x11c,0);
        SEvt_CloneTable();
        *(uint *)(uVar1 + 0xc) = puVar3[3];
        uVar2 = 1;
        puVar3[3] = uVar1;
        DAT_00c5a39c = 1;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  return uVar2;
}

