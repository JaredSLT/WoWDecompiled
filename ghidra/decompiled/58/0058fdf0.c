
void __fastcall TSExplicitList_FramebufferObject_FreeArray(int param_1)

{
  int iVar1;
  uint uVar2;
  uint local_c;
  int local_8;
  
  local_c = 0;
  if (*(int *)(param_1 + 4) != 0) {
    local_8 = 0;
    do {
      iVar1 = *(int *)(param_1 + 8);
      while ((uVar2 = *(uint *)(iVar1 + local_8 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_FramebufferObject_ResolveLink(uVar2);
        TSExplicitList_FramebufferObject_UnlinkNode();
      }
      TSExplicitList_FramebufferObject_UnlinkNode();
      local_c = local_c + 1;
      local_8 = local_8 + 0xc;
    } while (local_c < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AV__TSExplicitList_UFRAMEBUFFE_0085aca8,0xfffffffe,0);
  }
  return;
}

