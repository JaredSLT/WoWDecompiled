
undefined4 SEvt_RemovePair(uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  if ((DAT_00c5a3a4 != 0) && (DAT_00c5a3a8 != 0)) {
    for (puVar1 = *(uint **)(DAT_00c5a3a4 + (DAT_00c5a3a8 - 1U & (param_1 ^ param_2)) * 4);
        puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[4]) {
      if ((*puVar1 == param_1) && (puVar1[1] == param_2)) {
        if (puVar1 != (uint *)0x0) {
          uVar2 = puVar1[3];
          while (uVar2 != 0) {
            puVar1[3] = *(uint *)(uVar2 + 0xc);
            SEvt_FreeTable();
            uVar2 = puVar1[3];
          }
          puVar4 = (uint *)(DAT_00c5a3a4 + (DAT_00c5a3a8 - 1U & (param_1 ^ param_2)) * 4);
          puVar3 = (uint *)*puVar4;
          while (puVar3 != (uint *)0x0) {
            if (puVar3 == puVar1) {
              *puVar4 = puVar3[4];
              SMem3_FreeLockedAlways1(puVar3,s_delete_0082e1f8,0xffffffff,0);
              DAT_00c5a3ac = DAT_00c5a3ac + -1;
            }
            else {
              puVar4 = puVar3 + 4;
            }
            puVar3 = (uint *)*puVar4;
          }
          DAT_00c5a39c = 1;
          local_8 = 1;
        }
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  return local_8;
}

