
void __thiscall Unit_C_RefreshAmmoModel(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  
  if ((param_1[0x34b] != param_2) || (param_1[0x34a] == 0)) {
    bVar1 = false;
    if (param_1[0x34a] != 0) {
      iVar2 = M2Model_GetField1cc();
      if (iVar2 != 0) {
        M2SceneNode_UnlinkAndRelease();
      }
      M2Model_Release();
      param_1[0x34a] = 0;
    }
    param_1[0x34b] = param_2;
    if (param_2 != 0) {
      cVar4 = '\x18';
      pcVar3 = (char *)(**(code **)(*param_1 + 0x98))(2,0);
      if (((pcVar3 != (char *)0x0) && (cVar4 = (pcVar3[3] == '\x19') + '\x18', *pcVar3 == '\x02'))
         && ((pcVar3[1] == '\x03' || (pcVar3[1] == '\x12')))) {
        bVar1 = true;
      }
      iVar2 = Item_LoadAmmoOrWeaponModel(cVar4);
      param_1[0x34a] = iVar2;
      if ((((iVar2 != 0) && (!bVar1)) && ((param_1[0x356] & 0x4000U) != 0)) && (cVar4 == '\x18')) {
        M2Model_LinkAt1ccAndIncRef(param_1[0x36],0x23);
      }
    }
  }
  return;
}

