
void __thiscall Unit_ApplyMarkerIfChanged(int param_1,int param_2)

{
  if (*(int *)(&DAT_0080c454 + param_2 * 4) !=
      *(int *)(&DAT_0080c454 + *(int *)(param_1 + 0xcb8) * 4)) {
    Unit_SetTalkToMeModel(*(int *)(&DAT_0080c454 + param_2 * 4));
  }
  *(int *)(param_1 + 0xcb8) = param_2;
  return;
}

