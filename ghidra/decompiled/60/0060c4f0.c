
void __thiscall Unit_C_ClearC90DropMirrorIfZero(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0xc90) != 0) &&
     (uVar1 = ~param_2 & *(uint *)(param_1 + 0xc90), *(uint *)(param_1 + 0xc90) = uVar1, uVar1 == 0)
     ) {
    CMirrorHandler_DropBe1198Matches();
  }
  return;
}

