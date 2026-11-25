
undefined4 __fastcall
WorldFrame_CopyGameObjModel(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_48 [64];
  int *local_8;
  
  local_8 = param_2;
  piVar2 = (int *)TheTypedLookup(param_3,param_4,0x2d1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x50))(param_5);
    piVar4 = local_8;
    if ((iVar3 != 0) && ((*(uint *)(piVar2[2] + 8) >> 5 & 1) != 0)) {
      iVar3 = piVar2[0x37];
      if (iVar3 == 0) {
        iVar3 = piVar2[0x36];
      }
      *param_2 = iVar3;
      piVar5 = piVar2 + 0x98;
      for (iVar3 = 6; param_2 = param_2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_2 = *piVar5;
        piVar5 = piVar5 + 1;
      }
      if (piVar2[0x37] == 0) {
        fVar1 = (float)piVar2[0x26];
      }
      else {
        fVar1 = (float)piVar2[0x27];
      }
      local_8[7] = (int)((float)piVar2[0x25] * (float)piVar2[0x24] * fVar1);
      piVar2 = (int *)(**(code **)(*piVar2 + 100))(local_48);
      piVar4 = piVar4 + 8;
      iVar3 = 8;
      do {
        *piVar4 = *piVar2;
        piVar4[1] = piVar2[1];
        piVar4 = piVar4 + 2;
        piVar2 = piVar2 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return 1;
    }
  }
  return 0;
}

