
int __thiscall CSimpleFrame_UnlinkRegionNode(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c4 + param_3 * 0xc);
  iVar1 = param_1 + 0x1c0 + param_3 * 0xc;
  if (((uVar2 & 1) == 0) && (uVar2 != 0)) goto LAB_0076a937;
  do {
    uVar2 = 0;
LAB_0076a937:
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        return iVar1;
      }
      if (*(int *)(uVar2 + 8) == param_2) break;
      uVar2 = *(uint *)(uVar2 + 4);
    }
    CSimpleFrame_OrLayerOrStrataBit(param_3);
    CSimpleFrame_UnlinkRegionLink();
    CSimpleFrame_UnlinkRegionLink();
    iVar1 = SMem3_FreeLockedAlways1(uVar2,s___AUREGIONNODE___008787fc,0xfffffffe,0);
  } while( true );
}

