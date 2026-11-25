
void __fastcall CPlayerMoveEvent_AllocOrReuse(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar4 = DAT_00c4db90;
  if ((((uint)DAT_00c4db90 & 1) == 0) && (DAT_00c4db90 != (int *)0x0)) {
    iVar1 = *DAT_00c4db90;
    if (iVar1 != 0) {
      uVar2 = DAT_00c4db90[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        *(int *)((int)DAT_00c4db90 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
        piVar4[3] = param_2;
        *(undefined1 *)(piVar4 + 0x13) = 0;
        piVar4[2] = param_1;
        return;
      }
      *(int *)(uVar2 & 0xfffffffe) = iVar1;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[3] = param_2;
      *(undefined1 *)(piVar4 + 0x13) = 0;
      piVar4[2] = param_1;
      return;
    }
  }
  else {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x50,s___AUCPlayerMoveEvent___008613e4,0xfffffffe,8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[3] = param_2;
      *(undefined1 *)(puVar3 + 0x13) = 0;
      puVar3[2] = param_1;
      return;
    }
    piVar4 = (int *)0x0;
  }
  piVar4[3] = param_2;
  *(undefined1 *)(piVar4 + 0x13) = 0;
  piVar4[2] = param_1;
  return;
}

