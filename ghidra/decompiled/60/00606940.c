
bool __fastcall GameObject_C_ReactionAbove2UnlessBits4(int param_1)

{
  int iVar1;
  
  if (((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) &&
     ((*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 4 & 1) != 0)) {
    return false;
  }
  iVar1 = GameObject_C_GetReaction(param_1);
  return 2 < iVar1;
}

