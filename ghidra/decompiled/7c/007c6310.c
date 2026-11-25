
void __fastcall Movement_DropSplineZeroSpeed84(int param_1)

{
  if (*(int *)(param_1 + 0xa4) != 0) {
    Movement_DeleteSplineNode();
    *(undefined4 *)(param_1 + 0xa4) = 0;
    Movement_StoreSelectedSpeed84(0);
  }
  return;
}

