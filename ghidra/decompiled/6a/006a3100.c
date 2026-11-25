
void CMapObj_FreeNodesGroupAndEightShaders(void)

{
  CMapObj_FreeNodesIfField1c8Zero();
  CMapObjGroup_FreeVBBTwiceAndVertPool();
  CGxDevice_ReleaseShaderIfLive();
  CGxDevice_ReleaseShaderIfLive();
  CGxDevice_ReleaseShaderIfLive();
  CGxDevice_ReleaseShaderIfLive();
  CGxDevice_ReleaseShaderIfLive();
  CGxDevice_ReleaseShaderIfLive();
  CGxDevice_ReleaseShaderIfLive();
  CGxDevice_ReleaseShaderIfLive();
  return;
}

