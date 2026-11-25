
undefined4 SEvt_RemoveCallback(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  if ((DAT_00c5a3a4 != 0) && (DAT_00c5a3a8 != 0)) {
    for (puVar1 = *(uint **)(DAT_00c5a3a4 + ((param_1 ^ param_2) & DAT_00c5a3a8 - 1U) * 4);
        puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[4]) {
      if ((*puVar1 == param_1) && (puVar1[1] == param_2)) {
        if (puVar1 != (uint *)0x0) {
          iVar2 = *(int *)puVar1[3];
          if ((iVar2 != 0) && (iVar3 = ((int *)puVar1[3])[1], iVar3 != 0)) {
            puVar5 = (uint *)(iVar2 + (iVar3 - 1U & param_3) * 4);
            puVar4 = (uint *)*puVar5;
            while (puVar4 != (uint *)0x0) {
              if ((*puVar4 == param_3) && ((param_4 == 0 || (puVar4[2] == param_4)))) {
                *puVar5 = puVar4[3];
                SMem3_FreeLockedAlways1(puVar4,s_delete_0082e1f8,0xffffffff,0);
                DAT_00c5a39c = 1;
                local_8 = 1;
                *(int *)(puVar1[3] + 8) = *(int *)(puVar1[3] + 8) + -1;
              }
              else {
                puVar5 = puVar4 + 3;
              }
              puVar4 = (uint *)*puVar5;
            }
          }
        }
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a374);
  return local_8;
}

