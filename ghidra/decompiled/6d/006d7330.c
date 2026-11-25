
void __thiscall
PushTwoMatsThenDrawExtentMesh(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ExtentPair_BuildTwoMat44(param_1,param_2,param_3,0);
  thunk_GxMatrixRecord_PushThenCopy16();
  thunk_GxMatrixRecord_PushThenCopy16();
  DrawIndexedPosMeshesIfGate(param_4);
  thunk_thunk_GxMatrixRecord_PopIndex();
  thunk_thunk_GxMatrixRecord_PopIndex();
  return;
}

