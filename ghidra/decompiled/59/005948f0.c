
int * __thiscall CGxPool_UnlinkMaybeDelete(int *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1 + 9;
  while (((param_1[10] & 1U) == 0 && (param_1[10] != 0))) {
    CGxDevice_ChildOrPool_UnlinkNode();
  }
  if (*piVar2 != 0) {
    piVar1 = (int *)CGxPool_UnlinkMaybeDelete_LinkNeighbor(0xffffffff);
    *piVar1 = *piVar2;
    *(int *)(*piVar2 + 4) = param_1[10];
    *piVar2 = 0;
    param_1[10] = 0;
  }
  if (*param_1 != 0) {
    piVar2 = (int *)CGxPool_ChildList_LinkNeighbor(0xffffffff);
    *piVar2 = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

