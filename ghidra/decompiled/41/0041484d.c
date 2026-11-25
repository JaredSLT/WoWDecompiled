
bool Crt_IsTimeInDaylight(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (DAT_00832750 != 0) {
    iVar2 = param_1[5];
    if ((iVar2 != DAT_008327e0) || (iVar2 != DAT_008327f0)) {
      if (DAT_00883ba8 == 0) {
        Crt_StoreTzTransitionDate(1,1,iVar2,4,1,0,0,2,0,0,0);
        Crt_StoreTzTransitionDate(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_00883c48 != 0) {
          uVar4 = 0;
          uVar3 = 0;
          uVar5 = DAT_00883c4e;
        }
        else {
          uVar4 = DAT_00883c4c;
          uVar3 = DAT_00883c4e;
          uVar5 = 0;
        }
        Crt_StoreTzTransitionDate(1,DAT_00883c48 == 0,iVar2,DAT_00883c4a,uVar3,uVar4,uVar5,DAT_00883c50,
                     DAT_00883c52,DAT_00883c54,DAT_00883c56);
        if (DAT_00883bf4 != 0) {
          uVar4 = 0;
          uVar3 = 0;
          iVar2 = param_1[5];
          uVar5 = DAT_00883bfa;
        }
        else {
          iVar2 = param_1[5];
          uVar4 = DAT_00883bf8;
          uVar3 = DAT_00883bfa;
          uVar5 = 0;
        }
        Crt_StoreTzTransitionDate(0,DAT_00883bf4 == 0,iVar2,DAT_00883bf6,uVar3,uVar4,uVar5,DAT_00883bfc,
                     DAT_00883bfe,DAT_00883c00,DAT_00883c02);
      }
    }
    iVar2 = param_1[7];
    if (DAT_008327e4 < DAT_008327f4) {
      if ((DAT_008327e4 <= iVar2) && (iVar2 <= DAT_008327f4)) {
        if ((DAT_008327e4 < iVar2) && (iVar2 < DAT_008327f4)) {
          return true;
        }
LAB_004149c5:
        iVar1 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar2 == DAT_008327e4) {
          return DAT_008327e8 <= iVar1;
        }
        return iVar1 < DAT_008327f8;
      }
    }
    else {
      if (iVar2 < DAT_008327f4) {
        return true;
      }
      if (DAT_008327e4 < iVar2) {
        return true;
      }
      if ((iVar2 <= DAT_008327f4) || (DAT_008327e4 <= iVar2)) goto LAB_004149c5;
    }
  }
  return false;
}

