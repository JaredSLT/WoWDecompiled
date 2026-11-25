
void __thiscall UnitVis_ComposeModelMatrixAt30(int *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 local_8c [36];
  undefined1 local_68 [12];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0x38] != 0) {
    local_5c = 0x3f800000;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0x3f800000;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x3f800000;
    (**(code **)(*param_1 + 0x14))(local_68);
    Mat44_AddTransformedOffset(local_68);
    uVar6 = 1;
    puVar5 = &local_10;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    fVar4 = (float10)(**(code **)(*param_1 + 0x18))(puVar5,1);
    Mat4_ApplyAxisAngleProduct((float)fVar4,puVar5,uVar6);
    if (param_1[0x37] == 0) {
      fVar1 = (float)param_1[0x26];
    }
    else {
      fVar1 = (float)param_1[0x27];
    }
    Mat44_ScaleBasisUniform((float)param_1[0x25] * (float)param_1[0x24] * fVar1);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    if (param_1[0x36] != 0) {
      iVar2 = CM2Model_RequireLoadedChildren(0,0);
      if (iVar2 != 0) {
        pfVar3 = (float *)M2Model_CopyBoxAtD0(local_8c);
        C3Vector_StoreXYZ(pfVar3[3] + *pfVar3,pfVar3[1] + pfVar3[4],pfVar3[2] + pfVar3[5]);
        C3Vector_ScaleByFloat(0x3f000000);
        local_1c = local_10;
        local_18 = local_c;
        local_14 = local_8;
      }
    }
    Entity_ApplyMat3PosToQuatAabb(param_1 + 0x30,&local_1c,param_2);
  }
  return;
}

