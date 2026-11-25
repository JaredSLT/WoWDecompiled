
void ContainerFrame_RefreshOwnerBag(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = TheTypedLookup(param_1,param_2,0x15b);
  if ((iVar2 != 0) &&
     (lVar1 = **(longlong **)(iVar2 + 0x114), lVar3 = TheActivePlayerGetter(), lVar3 == lVar1)) {
    ContainerFrame_NotifyBagUpdate(*(undefined4 *)(*(int *)(iVar2 + 0x114) + 8),
                 *(undefined4 *)(*(int *)(iVar2 + 0x114) + 0xc));
  }
  return;
}

