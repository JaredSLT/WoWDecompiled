
float10 __fastcall Unlink318_330_Link330_M2Release(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  byte bVar5;
  int *piVar6;
  char *unaff_ESI;
  short *unaff_EDI;
  float10 in_ST0;
  float10 fVar7;
  
  fVar7 = in_ST0 + (float10)*unaff_EDI;
  bVar5 = (byte)param_1;
  iVar2 = CONCAT31((int3)((uint)(in_EAX + -1) >> 8),(char)(in_EAX + -1) + bVar5) + -1;
  pbVar3 = (byte *)(CONCAT22((short)((uint)iVar2 >> 0x10),
                             CONCAT11((char)((uint)iVar2 >> 8) + (char)((uint)param_2 >> 8),
                                      (char)iVar2)) + -1);
  *unaff_ESI = *unaff_ESI + (char)param_2;
  *pbVar3 = *pbVar3 | bVar5;
  *pbVar3 = *pbVar3 | bVar5;
  *(char *)((int)&param_3 + (int)pbVar3) = *(char *)((int)&param_3 + (int)pbVar3) + (char)pbVar3;
  piVar4 = param_4;
  if (param_4 == (int *)0x0) {
    piVar4 = (int *)(param_1 + 0x318);
  }
  iVar2 = *piVar4;
  if (iVar2 != 0) {
    uVar1 = piVar4[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar6 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar6 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar6 = iVar2;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  piVar4 = param_4;
  if (param_4 == (int *)0x0) {
    piVar4 = (int *)(param_1 + 0x330);
  }
  iVar2 = *piVar4;
  if (iVar2 != 0) {
    uVar1 = piVar4[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar6 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar6 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar6 = iVar2;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar2 = *(int *)(param_1 + 0x330);
  *piVar4 = iVar2;
  piVar4[1] = *(int *)(iVar2 + 4);
  *(int **)(iVar2 + 4) = param_4;
  *(int **)(param_1 + 0x330) = piVar4;
  if (param_4[2] != 0) {
    fVar7 = (float10)M2Model_Release();
    param_4[2] = 0;
  }
  return fVar7;
}

