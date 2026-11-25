
void __thiscall Unit_C_OrC90PushMirrorIfWasZero(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0xc90) == 0) {
    CMirrorHandler_PushBe1198Sizes();
    *(uint *)(param_1 + 0xc90) = *(uint *)(param_1 + 0xc90) | param_2;
    return;
  }
  *(uint *)(param_1 + 0xc90) = *(uint *)(param_1 + 0xc90) | param_2;
  return;
}

