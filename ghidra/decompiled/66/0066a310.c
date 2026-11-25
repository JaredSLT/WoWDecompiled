
undefined4 SEvt_RemoveOrFreePair(uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  if ((DAT_00c5a3a4 != 0) && (DAT_00c5a3a8 != 0)) {
    for (puVar1 = *(uint **)(DAT_00c5a3a4 + ((param_1 ^ param_2) & DAT_00c5a3a8 - 1U) * 4);
        puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[4]) {
      if ((*puVar1 == param_1) && (puVar1[1] == param_2)) {
        if (puVar1 != (uint *)0x0) {
          uVar2 = *(uint *)(puVar1[3] + 0xc);
          if (uVar2 == 0) {
            local_8 = SEvt_RemovePair(param_1,param_2);
          }
          else {
            SEvt_FreeTable();
            puVar1[3] = uVar2;
          }
        }
        break;
      }
    }
  }
  DAT_00c5a39c = 1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  return local_8;
}

