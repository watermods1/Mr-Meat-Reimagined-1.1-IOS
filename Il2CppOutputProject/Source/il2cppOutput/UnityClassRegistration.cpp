extern "C" void RegisterStaticallyLinkedModulesGranular()
{
	void RegisterModule_SharedInternals();
	RegisterModule_SharedInternals();

	void RegisterModule_Core();
	RegisterModule_Core();

	void RegisterModule_AI();
	RegisterModule_AI();

	void RegisterModule_AndroidJNI();
	RegisterModule_AndroidJNI();

	void RegisterModule_Animation();
	RegisterModule_Animation();

	void RegisterModule_Audio();
	RegisterModule_Audio();

	void RegisterModule_CrashReporting();
	RegisterModule_CrashReporting();

	void RegisterModule_GameCenter();
	RegisterModule_GameCenter();

	void RegisterModule_IMGUI();
	RegisterModule_IMGUI();

	void RegisterModule_ImageConversion();
	RegisterModule_ImageConversion();

	void RegisterModule_Input();
	RegisterModule_Input();

	void RegisterModule_InputLegacy();
	RegisterModule_InputLegacy();

	void RegisterModule_JSONSerialize();
	RegisterModule_JSONSerialize();

	void RegisterModule_ParticleSystem();
	RegisterModule_ParticleSystem();

	void RegisterModule_PerformanceReporting();
	RegisterModule_PerformanceReporting();

	void RegisterModule_Physics();
	RegisterModule_Physics();

	void RegisterModule_Physics2D();
	RegisterModule_Physics2D();

	void RegisterModule_RuntimeInitializeOnLoadManagerInitializer();
	RegisterModule_RuntimeInitializeOnLoadManagerInitializer();

	void RegisterModule_ScreenCapture();
	RegisterModule_ScreenCapture();

	void RegisterModule_Subsystems();
	RegisterModule_Subsystems();

	void RegisterModule_TLS();
	RegisterModule_TLS();

	void RegisterModule_Terrain();
	RegisterModule_Terrain();

	void RegisterModule_TextRendering();
	RegisterModule_TextRendering();

	void RegisterModule_TextCoreFontEngine();
	RegisterModule_TextCoreFontEngine();

	void RegisterModule_TextCoreTextEngine();
	RegisterModule_TextCoreTextEngine();

	void RegisterModule_UI();
	RegisterModule_UI();

	void RegisterModule_UIElements();
	RegisterModule_UIElements();

	void RegisterModule_Umbra();
	RegisterModule_Umbra();

	void RegisterModule_UnityAnalyticsCommon();
	RegisterModule_UnityAnalyticsCommon();

	void RegisterModule_UnityConnect();
	RegisterModule_UnityConnect();

	void RegisterModule_UnityWebRequest();
	RegisterModule_UnityWebRequest();

	void RegisterModule_UnityAnalytics();
	RegisterModule_UnityAnalytics();

	void RegisterModule_UnityWebRequestAudio();
	RegisterModule_UnityWebRequestAudio();

	void RegisterModule_XR();
	RegisterModule_XR();

	void RegisterModule_VR();
	RegisterModule_VR();

}

template <typename T> void RegisterUnityClass(const char*);
template <typename T> void RegisterStrippedType(int, const char*, const char*);

void InvokeRegisterStaticallyLinkedModuleClasses()
{
	// Do nothing (we're in stripping mode)
}

class NavMeshData; template <> void RegisterUnityClass<NavMeshData>(const char*);
class NavMeshProjectSettings; template <> void RegisterUnityClass<NavMeshProjectSettings>(const char*);
class NavMeshSettings; template <> void RegisterUnityClass<NavMeshSettings>(const char*);
class Animation; template <> void RegisterUnityClass<Animation>(const char*);
class AnimationClip; template <> void RegisterUnityClass<AnimationClip>(const char*);
class Animator; template <> void RegisterUnityClass<Animator>(const char*);
class AnimatorController; template <> void RegisterUnityClass<AnimatorController>(const char*);
class AnimatorOverrideController; template <> void RegisterUnityClass<AnimatorOverrideController>(const char*);
class Avatar; template <> void RegisterUnityClass<Avatar>(const char*);
class Motion; template <> void RegisterUnityClass<Motion>(const char*);
class RuntimeAnimatorController; template <> void RegisterUnityClass<RuntimeAnimatorController>(const char*);
class AudioBehaviour; template <> void RegisterUnityClass<AudioBehaviour>(const char*);
class AudioChorusFilter; template <> void RegisterUnityClass<AudioChorusFilter>(const char*);
class AudioClip; template <> void RegisterUnityClass<AudioClip>(const char*);
class AudioDistortionFilter; template <> void RegisterUnityClass<AudioDistortionFilter>(const char*);
class AudioEchoFilter; template <> void RegisterUnityClass<AudioEchoFilter>(const char*);
class AudioFilter; template <> void RegisterUnityClass<AudioFilter>(const char*);
class AudioHighPassFilter; template <> void RegisterUnityClass<AudioHighPassFilter>(const char*);
class AudioListener; template <> void RegisterUnityClass<AudioListener>(const char*);
class AudioLowPassFilter; template <> void RegisterUnityClass<AudioLowPassFilter>(const char*);
class AudioManager; template <> void RegisterUnityClass<AudioManager>(const char*);
class AudioMixer; template <> void RegisterUnityClass<AudioMixer>(const char*);
class AudioMixerGroup; template <> void RegisterUnityClass<AudioMixerGroup>(const char*);
class AudioMixerSnapshot; template <> void RegisterUnityClass<AudioMixerSnapshot>(const char*);
class AudioReverbFilter; template <> void RegisterUnityClass<AudioReverbFilter>(const char*);
class AudioSource; template <> void RegisterUnityClass<AudioSource>(const char*);
class SampleClip; template <> void RegisterUnityClass<SampleClip>(const char*);
class Behaviour; template <> void RegisterUnityClass<Behaviour>(const char*);
class BuildSettings; template <> void RegisterUnityClass<BuildSettings>(const char*);
class Camera; template <> void RegisterUnityClass<Camera>(const char*);
namespace Unity { class Component; } template <> void RegisterUnityClass<Unity::Component>(const char*);
class ComputeShader; template <> void RegisterUnityClass<ComputeShader>(const char*);
class Cubemap; template <> void RegisterUnityClass<Cubemap>(const char*);
class CubemapArray; template <> void RegisterUnityClass<CubemapArray>(const char*);
class DelayedCallManager; template <> void RegisterUnityClass<DelayedCallManager>(const char*);
class EditorExtension; template <> void RegisterUnityClass<EditorExtension>(const char*);
class FlareLayer; template <> void RegisterUnityClass<FlareLayer>(const char*);
class GameManager; template <> void RegisterUnityClass<GameManager>(const char*);
class GameObject; template <> void RegisterUnityClass<GameObject>(const char*);
class GlobalGameManager; template <> void RegisterUnityClass<GlobalGameManager>(const char*);
class GraphicsSettings; template <> void RegisterUnityClass<GraphicsSettings>(const char*);
class Halo; template <> void RegisterUnityClass<Halo>(const char*);
class InputManager; template <> void RegisterUnityClass<InputManager>(const char*);
class LevelGameManager; template <> void RegisterUnityClass<LevelGameManager>(const char*);
class Light; template <> void RegisterUnityClass<Light>(const char*);
class LightProbeGroup; template <> void RegisterUnityClass<LightProbeGroup>(const char*);
class LightProbes; template <> void RegisterUnityClass<LightProbes>(const char*);
class LightingSettings; template <> void RegisterUnityClass<LightingSettings>(const char*);
class LightmapSettings; template <> void RegisterUnityClass<LightmapSettings>(const char*);
class LineRenderer; template <> void RegisterUnityClass<LineRenderer>(const char*);
class LowerResBlitTexture; template <> void RegisterUnityClass<LowerResBlitTexture>(const char*);
class Material; template <> void RegisterUnityClass<Material>(const char*);
class Mesh; template <> void RegisterUnityClass<Mesh>(const char*);
class MeshFilter; template <> void RegisterUnityClass<MeshFilter>(const char*);
class MeshRenderer; template <> void RegisterUnityClass<MeshRenderer>(const char*);
class MonoBehaviour; template <> void RegisterUnityClass<MonoBehaviour>(const char*);
class MonoManager; template <> void RegisterUnityClass<MonoManager>(const char*);
class MonoScript; template <> void RegisterUnityClass<MonoScript>(const char*);
class NamedObject; template <> void RegisterUnityClass<NamedObject>(const char*);
class Object; template <> void RegisterUnityClass<Object>(const char*);
class PlayerSettings; template <> void RegisterUnityClass<PlayerSettings>(const char*);
class PreloadData; template <> void RegisterUnityClass<PreloadData>(const char*);
class QualitySettings; template <> void RegisterUnityClass<QualitySettings>(const char*);
namespace UI { class RectTransform; } template <> void RegisterUnityClass<UI::RectTransform>(const char*);
class ReflectionProbe; template <> void RegisterUnityClass<ReflectionProbe>(const char*);
class RenderSettings; template <> void RegisterUnityClass<RenderSettings>(const char*);
class RenderTexture; template <> void RegisterUnityClass<RenderTexture>(const char*);
class Renderer; template <> void RegisterUnityClass<Renderer>(const char*);
class ResourceManager; template <> void RegisterUnityClass<ResourceManager>(const char*);
class RuntimeInitializeOnLoadManager; template <> void RegisterUnityClass<RuntimeInitializeOnLoadManager>(const char*);
class Shader; template <> void RegisterUnityClass<Shader>(const char*);
class ShaderNameRegistry; template <> void RegisterUnityClass<ShaderNameRegistry>(const char*);
class SkinnedMeshRenderer; template <> void RegisterUnityClass<SkinnedMeshRenderer>(const char*);
class SortingGroup; template <> void RegisterUnityClass<SortingGroup>(const char*);
class Sprite; template <> void RegisterUnityClass<Sprite>(const char*);
class SpriteAtlas; template <> void RegisterUnityClass<SpriteAtlas>(const char*);
class SpriteRenderer; template <> void RegisterUnityClass<SpriteRenderer>(const char*);
class TagManager; template <> void RegisterUnityClass<TagManager>(const char*);
class TextAsset; template <> void RegisterUnityClass<TextAsset>(const char*);
class Texture; template <> void RegisterUnityClass<Texture>(const char*);
class Texture2D; template <> void RegisterUnityClass<Texture2D>(const char*);
class Texture2DArray; template <> void RegisterUnityClass<Texture2DArray>(const char*);
class Texture3D; template <> void RegisterUnityClass<Texture3D>(const char*);
class TimeManager; template <> void RegisterUnityClass<TimeManager>(const char*);
class TrailRenderer; template <> void RegisterUnityClass<TrailRenderer>(const char*);
class Transform; template <> void RegisterUnityClass<Transform>(const char*);
class ParticleSystem; template <> void RegisterUnityClass<ParticleSystem>(const char*);
class ParticleSystemRenderer; template <> void RegisterUnityClass<ParticleSystemRenderer>(const char*);
class BoxCollider; template <> void RegisterUnityClass<BoxCollider>(const char*);
class CapsuleCollider; template <> void RegisterUnityClass<CapsuleCollider>(const char*);
class CharacterController; template <> void RegisterUnityClass<CharacterController>(const char*);
namespace Unity { class CharacterJoint; } template <> void RegisterUnityClass<Unity::CharacterJoint>(const char*);
class Collider; template <> void RegisterUnityClass<Collider>(const char*);
namespace Unity { class Joint; } template <> void RegisterUnityClass<Unity::Joint>(const char*);
class MeshCollider; template <> void RegisterUnityClass<MeshCollider>(const char*);
class PhysicMaterial; template <> void RegisterUnityClass<PhysicMaterial>(const char*);
class PhysicsManager; template <> void RegisterUnityClass<PhysicsManager>(const char*);
class Rigidbody; template <> void RegisterUnityClass<Rigidbody>(const char*);
class SphereCollider; template <> void RegisterUnityClass<SphereCollider>(const char*);
namespace Unity { class SpringJoint; } template <> void RegisterUnityClass<Unity::SpringJoint>(const char*);
class Collider2D; template <> void RegisterUnityClass<Collider2D>(const char*);
class Physics2DSettings; template <> void RegisterUnityClass<Physics2DSettings>(const char*);
class PolygonCollider2D; template <> void RegisterUnityClass<PolygonCollider2D>(const char*);
class Rigidbody2D; template <> void RegisterUnityClass<Rigidbody2D>(const char*);
class Terrain; template <> void RegisterUnityClass<Terrain>(const char*);
class TerrainData; template <> void RegisterUnityClass<TerrainData>(const char*);
namespace TextRendering { class Font; } template <> void RegisterUnityClass<TextRendering::Font>(const char*);
namespace TextRenderingPrivate { class TextMesh; } template <> void RegisterUnityClass<TextRenderingPrivate::TextMesh>(const char*);
namespace UI { class Canvas; } template <> void RegisterUnityClass<UI::Canvas>(const char*);
namespace UI { class CanvasGroup; } template <> void RegisterUnityClass<UI::CanvasGroup>(const char*);
namespace UI { class CanvasRenderer; } template <> void RegisterUnityClass<UI::CanvasRenderer>(const char*);
class OcclusionCullingData; template <> void RegisterUnityClass<OcclusionCullingData>(const char*);
class OcclusionCullingSettings; template <> void RegisterUnityClass<OcclusionCullingSettings>(const char*);
class UnityConnectSettings; template <> void RegisterUnityClass<UnityConnectSettings>(const char*);

void RegisterAllClasses()
{
void RegisterBuiltinTypes();
RegisterBuiltinTypes();
	//Total: 114 non stripped classes
	//0. NavMeshData
	RegisterUnityClass<NavMeshData>("AI");
	//1. NavMeshProjectSettings
	RegisterUnityClass<NavMeshProjectSettings>("AI");
	//2. NavMeshSettings
	RegisterUnityClass<NavMeshSettings>("AI");
	//3. Animation
	RegisterUnityClass<Animation>("Animation");
	//4. AnimationClip
	RegisterUnityClass<AnimationClip>("Animation");
	//5. Animator
	RegisterUnityClass<Animator>("Animation");
	//6. AnimatorController
	RegisterUnityClass<AnimatorController>("Animation");
	//7. AnimatorOverrideController
	RegisterUnityClass<AnimatorOverrideController>("Animation");
	//8. Avatar
	RegisterUnityClass<Avatar>("Animation");
	//9. Motion
	RegisterUnityClass<Motion>("Animation");
	//10. RuntimeAnimatorController
	RegisterUnityClass<RuntimeAnimatorController>("Animation");
	//11. AudioBehaviour
	RegisterUnityClass<AudioBehaviour>("Audio");
	//12. AudioChorusFilter
	RegisterUnityClass<AudioChorusFilter>("Audio");
	//13. AudioClip
	RegisterUnityClass<AudioClip>("Audio");
	//14. AudioDistortionFilter
	RegisterUnityClass<AudioDistortionFilter>("Audio");
	//15. AudioEchoFilter
	RegisterUnityClass<AudioEchoFilter>("Audio");
	//16. AudioFilter
	RegisterUnityClass<AudioFilter>("Audio");
	//17. AudioHighPassFilter
	RegisterUnityClass<AudioHighPassFilter>("Audio");
	//18. AudioListener
	RegisterUnityClass<AudioListener>("Audio");
	//19. AudioLowPassFilter
	RegisterUnityClass<AudioLowPassFilter>("Audio");
	//20. AudioManager
	RegisterUnityClass<AudioManager>("Audio");
	//21. AudioMixer
	RegisterUnityClass<AudioMixer>("Audio");
	//22. AudioMixerGroup
	RegisterUnityClass<AudioMixerGroup>("Audio");
	//23. AudioMixerSnapshot
	RegisterUnityClass<AudioMixerSnapshot>("Audio");
	//24. AudioReverbFilter
	RegisterUnityClass<AudioReverbFilter>("Audio");
	//25. AudioSource
	RegisterUnityClass<AudioSource>("Audio");
	//26. SampleClip
	RegisterUnityClass<SampleClip>("Audio");
	//27. Behaviour
	RegisterUnityClass<Behaviour>("Core");
	//28. BuildSettings
	RegisterUnityClass<BuildSettings>("Core");
	//29. Camera
	RegisterUnityClass<Camera>("Core");
	//30. Component
	RegisterUnityClass<Unity::Component>("Core");
	//31. ComputeShader
	RegisterUnityClass<ComputeShader>("Core");
	//32. Cubemap
	RegisterUnityClass<Cubemap>("Core");
	//33. CubemapArray
	RegisterUnityClass<CubemapArray>("Core");
	//34. DelayedCallManager
	RegisterUnityClass<DelayedCallManager>("Core");
	//35. EditorExtension
	RegisterUnityClass<EditorExtension>("Core");
	//36. FlareLayer
	RegisterUnityClass<FlareLayer>("Core");
	//37. GameManager
	RegisterUnityClass<GameManager>("Core");
	//38. GameObject
	RegisterUnityClass<GameObject>("Core");
	//39. GlobalGameManager
	RegisterUnityClass<GlobalGameManager>("Core");
	//40. GraphicsSettings
	RegisterUnityClass<GraphicsSettings>("Core");
	//41. Halo
	RegisterUnityClass<Halo>("Core");
	//42. InputManager
	RegisterUnityClass<InputManager>("Core");
	//43. LevelGameManager
	RegisterUnityClass<LevelGameManager>("Core");
	//44. Light
	RegisterUnityClass<Light>("Core");
	//45. LightProbeGroup
	RegisterUnityClass<LightProbeGroup>("Core");
	//46. LightProbes
	RegisterUnityClass<LightProbes>("Core");
	//47. LightingSettings
	RegisterUnityClass<LightingSettings>("Core");
	//48. LightmapSettings
	RegisterUnityClass<LightmapSettings>("Core");
	//49. LineRenderer
	RegisterUnityClass<LineRenderer>("Core");
	//50. LowerResBlitTexture
	RegisterUnityClass<LowerResBlitTexture>("Core");
	//51. Material
	RegisterUnityClass<Material>("Core");
	//52. Mesh
	RegisterUnityClass<Mesh>("Core");
	//53. MeshFilter
	RegisterUnityClass<MeshFilter>("Core");
	//54. MeshRenderer
	RegisterUnityClass<MeshRenderer>("Core");
	//55. MonoBehaviour
	RegisterUnityClass<MonoBehaviour>("Core");
	//56. MonoManager
	RegisterUnityClass<MonoManager>("Core");
	//57. MonoScript
	RegisterUnityClass<MonoScript>("Core");
	//58. NamedObject
	RegisterUnityClass<NamedObject>("Core");
	//59. Object
	//Skipping Object
	//60. PlayerSettings
	RegisterUnityClass<PlayerSettings>("Core");
	//61. PreloadData
	RegisterUnityClass<PreloadData>("Core");
	//62. QualitySettings
	RegisterUnityClass<QualitySettings>("Core");
	//63. RectTransform
	RegisterUnityClass<UI::RectTransform>("Core");
	//64. ReflectionProbe
	RegisterUnityClass<ReflectionProbe>("Core");
	//65. RenderSettings
	RegisterUnityClass<RenderSettings>("Core");
	//66. RenderTexture
	RegisterUnityClass<RenderTexture>("Core");
	//67. Renderer
	RegisterUnityClass<Renderer>("Core");
	//68. ResourceManager
	RegisterUnityClass<ResourceManager>("Core");
	//69. RuntimeInitializeOnLoadManager
	RegisterUnityClass<RuntimeInitializeOnLoadManager>("Core");
	//70. Shader
	RegisterUnityClass<Shader>("Core");
	//71. ShaderNameRegistry
	RegisterUnityClass<ShaderNameRegistry>("Core");
	//72. SkinnedMeshRenderer
	RegisterUnityClass<SkinnedMeshRenderer>("Core");
	//73. SortingGroup
	RegisterUnityClass<SortingGroup>("Core");
	//74. Sprite
	RegisterUnityClass<Sprite>("Core");
	//75. SpriteAtlas
	RegisterUnityClass<SpriteAtlas>("Core");
	//76. SpriteRenderer
	RegisterUnityClass<SpriteRenderer>("Core");
	//77. TagManager
	RegisterUnityClass<TagManager>("Core");
	//78. TextAsset
	RegisterUnityClass<TextAsset>("Core");
	//79. Texture
	RegisterUnityClass<Texture>("Core");
	//80. Texture2D
	RegisterUnityClass<Texture2D>("Core");
	//81. Texture2DArray
	RegisterUnityClass<Texture2DArray>("Core");
	//82. Texture3D
	RegisterUnityClass<Texture3D>("Core");
	//83. TimeManager
	RegisterUnityClass<TimeManager>("Core");
	//84. TrailRenderer
	RegisterUnityClass<TrailRenderer>("Core");
	//85. Transform
	RegisterUnityClass<Transform>("Core");
	//86. ParticleSystem
	RegisterUnityClass<ParticleSystem>("ParticleSystem");
	//87. ParticleSystemRenderer
	RegisterUnityClass<ParticleSystemRenderer>("ParticleSystem");
	//88. BoxCollider
	RegisterUnityClass<BoxCollider>("Physics");
	//89. CapsuleCollider
	RegisterUnityClass<CapsuleCollider>("Physics");
	//90. CharacterController
	RegisterUnityClass<CharacterController>("Physics");
	//91. CharacterJoint
	RegisterUnityClass<Unity::CharacterJoint>("Physics");
	//92. Collider
	RegisterUnityClass<Collider>("Physics");
	//93. Joint
	RegisterUnityClass<Unity::Joint>("Physics");
	//94. MeshCollider
	RegisterUnityClass<MeshCollider>("Physics");
	//95. PhysicMaterial
	RegisterUnityClass<PhysicMaterial>("Physics");
	//96. PhysicsManager
	RegisterUnityClass<PhysicsManager>("Physics");
	//97. Rigidbody
	RegisterUnityClass<Rigidbody>("Physics");
	//98. SphereCollider
	RegisterUnityClass<SphereCollider>("Physics");
	//99. SpringJoint
	RegisterUnityClass<Unity::SpringJoint>("Physics");
	//100. Collider2D
	RegisterUnityClass<Collider2D>("Physics2D");
	//101. Physics2DSettings
	RegisterUnityClass<Physics2DSettings>("Physics2D");
	//102. PolygonCollider2D
	RegisterUnityClass<PolygonCollider2D>("Physics2D");
	//103. Rigidbody2D
	RegisterUnityClass<Rigidbody2D>("Physics2D");
	//104. Terrain
	RegisterUnityClass<Terrain>("Terrain");
	//105. TerrainData
	RegisterUnityClass<TerrainData>("Terrain");
	//106. Font
	RegisterUnityClass<TextRendering::Font>("TextRendering");
	//107. TextMesh
	RegisterUnityClass<TextRenderingPrivate::TextMesh>("TextRendering");
	//108. Canvas
	RegisterUnityClass<UI::Canvas>("UI");
	//109. CanvasGroup
	RegisterUnityClass<UI::CanvasGroup>("UI");
	//110. CanvasRenderer
	RegisterUnityClass<UI::CanvasRenderer>("UI");
	//111. OcclusionCullingData
	RegisterUnityClass<OcclusionCullingData>("Umbra");
	//112. OcclusionCullingSettings
	RegisterUnityClass<OcclusionCullingSettings>("Umbra");
	//113. UnityConnectSettings
	RegisterUnityClass<UnityConnectSettings>("UnityConnect");

}
