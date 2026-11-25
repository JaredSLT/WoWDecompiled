
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall EightFloat3_At100_Return2_On_8101b4(int param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = 0;
  uVar4 = 0;
  pfVar3 = (float *)(param_1 + 100);
  do {
    fVar1 = *pfVar3 * param_2[1] + pfVar3[1] * param_2[2] + pfVar3[-1] * *param_2 + param_2[3];
    if (fVar1 <= _DAT_008101b8) {
      if (_DAT_008101b4 <= fVar1) {
        return '\x02';
      }
      iVar5 = iVar5 + 1;
    }
    else {
      iVar6 = iVar6 + 1;
    }
    uVar4 = uVar4 + 1;
    pfVar3 = pfVar3 + 3;
  } while (uVar4 < 8);
  cVar2 = '\0';
  if (iVar6 != 0) {
    cVar2 = (iVar5 != 0) + '\x01';
  }
  return cVar2;
}

