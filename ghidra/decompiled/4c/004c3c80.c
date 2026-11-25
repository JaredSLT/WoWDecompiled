
int * __thiscall TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(int *param_1,int param_2)

{
  if (param_2 != 0) {
    return (int *)(*param_1 + param_2);
  }
  return param_1 + 1;
}

