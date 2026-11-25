
void __fastcall Unit_C_PlayAnim28IfAliveFlag4000(int param_1)

{
  if (((*(uint *)(param_1 + 0x9e8) & 0x4000) != 0) &&
     (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40))) {
    Unit_C_PlayAnimIdOrStorePending(0x28);
  }
  return;
}

