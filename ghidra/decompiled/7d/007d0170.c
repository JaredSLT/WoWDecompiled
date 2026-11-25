
void __fastcall PointList_AddXY(int param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = 0;
  if (0 < *(short *)(param_1 + 2)) {
    do {
      *piVar1 = *piVar1 + param_2;
      piVar1[1] = piVar1[1] + param_3;
      piVar1 = piVar1 + 2;
      uVar2 = uVar2 + 1;
    } while ((int)(uint)uVar2 < (int)*(short *)(param_1 + 2));
  }
  return;
}

