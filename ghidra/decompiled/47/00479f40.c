
int __fastcall Item_LoadAmmoOrWeaponModel(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 local_20c [260];
  undefined1 local_108 [260];
  
  if ((((param_2 != 0) && (**(char **)(param_2 + 8) != '\0')) &&
      (**(char **)(param_2 + 0x10) != '\0')) && ((param_3 == 0x18 || (param_3 == 0x19)))) {
    pcVar4 = s_Item_ObjectComponents_Ammo__00838d70;
    if (param_3 == 0x19) {
      pcVar4 = s_Item_ObjectComponents_Weapon__00838d50;
    }
    SStr_PrintfVaStack(local_108,0x104,&DAT_0082e424,pcVar4,*(char **)(param_2 + 8));
    SStr_PrintfVaStack(local_20c,0x104,&DAT_0082e424,pcVar4,*(undefined4 *)(param_2 + 0x10));
    uVar6 = 0;
    puVar5 = local_108;
    CEffect_GetField2c(puVar5,0);
    iVar1 = M2Scene_CreateModel(puVar5,uVar6);
    if (iVar1 != 0) {
      CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
      puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(3,0,0,0,0,0,1,0);
      iVar3 = Texture_LoadTgaOrBlp(*puVar2,1,0);
      if (iVar3 != 0) {
        M2Model_ReplaceTexture(2,iVar3);
        Fastcall_ReleaseAndDeleteAtZero();
        M2Scene_LinkCreatedModelsOf5();
        return iVar1;
      }
      M2Model_Release();
    }
  }
  return 0;
}

