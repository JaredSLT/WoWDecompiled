
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CameraClip_CopyViewCvars(int param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = &DAT_00be0f7c;
  pfVar3 = (float *)(param_1 + 0xb0);
  iVar5 = 5;
  do {
    uVar2 = 0;
    do {
      fVar1 = *(float *)(*piVar4 + 0x24);
      if (*(int *)((int)&DAT_0084f474 + uVar2) != 0) {
        fVar1 = fVar1 * _DAT_007ffaac;
      }
      *pfVar3 = fVar1;
      uVar2 = uVar2 + 4;
      piVar4 = piVar4 + 1;
      pfVar3 = pfVar3 + 1;
    } while (uVar2 < 0xc);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

