
void __fastcall AddAnchorDeltaToStrideFField1c(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_3[7];
  iVar3 = param_3[8];
  if (param_1 < param_3) {
    piVar4 = param_1 + 7;
    do {
      *piVar4 = piVar4[1] + (iVar2 - iVar3);
      piVar1 = piVar4 + 8;
      piVar4 = piVar4 + 0xf;
    } while (piVar1 < param_3);
  }
  while (param_3 = param_3 + 0xf, param_3 <= param_2) {
    param_3[7] = param_3[8] + (iVar2 - iVar3);
  }
  return;
}

