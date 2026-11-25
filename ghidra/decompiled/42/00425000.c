
void __fastcall EvtHandler_Remove(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int local_8;
  
  if (param_1 != 0) {
    local_8 = 0;
    puVar3 = (uint *)(param_1 + 100);
    do {
      if (((param_5 & 1) == 0) || (local_8 == param_2)) {
        uVar1 = *puVar3;
        if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
          uVar1 = 0;
        }
        while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
          if (((*(int *)(uVar1 + 8) == param_3) || ((param_5 & 2) == 0)) &&
             (((*(int *)(uVar1 + 0xc) == param_4 || ((param_5 & 4) == 0)) &&
              (*(int *)(uVar1 + 0x14) == 0)))) {
            uVar2 = *(uint *)(puVar3[-2] + uVar1 + 4);
            if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
              uVar2 = 0;
            }
            EvtHandler_UnlinkNode();
            SMem3_FreeLockedAlways1(uVar1,s___AUEvtHandler___00832de4,0xfffffffe,0);
            uVar1 = uVar2;
          }
          else {
            uVar1 = *(uint *)(puVar3[-2] + uVar1 + 4);
          }
        }
      }
      local_8 = local_8 + 1;
      puVar3 = puVar3 + 3;
    } while (local_8 < 0x1d);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

