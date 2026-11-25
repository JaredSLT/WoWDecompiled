
int * __thiscall CMirrorHandler_Destructor(int *param_1,byte param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param_1 + 2;
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = param_1[3];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = param_1[3];
    *piVar3 = 0;
    param_1[3] = 0;
  }
  if (*param_1 != 0) {
    piVar3 = (int *)CMirrorHandler_LinkOffset(0xffffffff);
    *piVar3 = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

