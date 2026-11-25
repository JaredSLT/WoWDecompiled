
void Movement_CommitHover(int param_1)

{
  if (param_1 == 0) {
    MoveBasis_Reset40IfMaskClear();
  }
  else {
    MoveBasis_OrientZero78StoreA0_2(0);
  }
  Object_RelinkNodeAt118();
  Movement_SetHoverBit(param_1);
  return;
}

