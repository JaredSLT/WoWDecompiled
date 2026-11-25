
int __fastcall Unit_C_CurrentAnimIdOrMinus1(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xd8) == 0) || (iVar1 = CM2Model_RequireLoadedChildren(0,0), iVar1 == 0)) {
    return -1;
  }
  if ((*(int *)(param_1 + 0xd5c) != -1) &&
     (iVar1 = M2Model_GetBoneF8(*(int *)(param_1 + 0xd5c)), iVar1 != -1)) {
    return iVar1;
  }
  iVar1 = M2Model_GetBoneF8(0xffffffff);
  return iVar1;
}

