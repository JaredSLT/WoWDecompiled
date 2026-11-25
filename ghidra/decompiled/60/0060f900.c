
undefined4 __fastcall Unit_LocalInteractWorldReady(int param_1)

{
  if ((((0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)) &&
       (**(int **)(param_1 + 8) == DAT_00c4da98)) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c))
     && ((DAT_00c4d9a4 != 0 && (*(int *)(DAT_00c4d9a4 + 0x28) != 0)))) {
    return 1;
  }
  return 0;
}

