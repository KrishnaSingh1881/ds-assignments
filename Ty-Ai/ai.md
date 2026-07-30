# UNIT 1 — Introduction to Artificial Intelligence
### Exam-ready notes (8-mark format)

---

## 1. What is Artificial Intelligence?

**Definition (write this first in any AI-definition question):**
> Artificial Intelligence is a branch of Computer Science concerned with building intelligent machines capable of performing tasks that typically require human intelligence — such as thinking, learning, reasoning, and decision-making.

- **Artificial** = man-made
- **Intelligence** = thinking power
- So AI = "man-made thinking power"

**One-line exam definition:**
"AI is the branch of computer science by which we can create intelligent machines which can behave like humans, think like humans, and make decisions like humans."

---

## 2. Foundations of Artificial Intelligence (8-mark favorite)

AI is not a standalone field — it borrows ideas, tools, and questions from **8 major disciplines**.

```mermaid
mindmap
  root((Foundations<br/>of AI))
    Philosophy
      Formal rules for reasoning
      Mind from brain
      Source of knowledge
    Mathematics & Statistics
      Formal logic
      Probability
      Algorithms & computation
    Economics
      Decision theory
      Game theory
      Utility maximization
    Neuroscience
      Study of the brain
      Neurons and cognition
    Psychology
      Cognitive science
      How humans perceive & act
    Computer Science & Engineering
      Algorithms
      Hardware GPU/TPU
      Programming paradigms
    Control Theory & Cybernetics
      Self-regulating systems
      Feedback control
    Linguistics
      Natural language
      Speech to text / Text to speech
```

### Explanation of each (write 1–2 lines per discipline in exam):

| Discipline | Contribution to AI | Key Question it Raises |
|---|---|---|
| **Philosophy** | Basis of knowledge, reality, and reasoning rules | How does mind arise from brain? Where does knowledge come from? |
| **Mathematics & Statistics** | Formal logic, probability, algorithms, computation, decidability | What can be computed? How do we reason under uncertainty? |
| **Economics** | Decision theory, game theory, utility & investment optimization | How do we make decisions that maximize payoff/preferences? |
| **Neuroscience** | Study of nervous system/brain; neurons → thought & consciousness | How do brains process information? |
| **Psychology/Cognitive Science** | Scientific study of human perception, problem-solving, cognition | How do humans and animals think and act? |
| **Computer Science & Engineering** | Algorithms, programming languages, GPUs/TPUs, system building | How can we build an efficient computer? |
| **Control Theory & Cybernetics** | Self-regulating feedback systems, calculus/matrix algebra | How can artifacts operate under their own control? |
| **Linguistics** | Speech recognition, NLP, knowledge representation, grammar | How does language relate to thought? |

---

## 3. History of Artificial Intelligence (draw the timeline for 8 marks)

```mermaid
timeline
    title History of AI — Key Milestones
    1943 : McCulloch & Pitts — first model of artificial neuron
    1949 : Hebb — Hebbian learning rule
    1950 : Turing — "Computing Machinery and Intelligence" (Turing Test)
    1951 : Minsky & Edmonds — SNARC, first neural network
    1952 : Samuel — Checkers program (first self-learning program)
    1955 : Newell & Simon — Logic Theorist (first AI program)
    1956 : McCarthy coins term "AI" at Dartmouth Conference
    1958 : Rosenblatt's Perceptron ; McCarthy develops LISP
    1965 : Dendral — first expert system
    1966 : Weizenbaum — ELIZA, first chatbot
    1969 : Backpropagation introduced ; "Perceptrons" published
    1973 : Lighthill Report — funding cut (First AI Winter begins)
    1974-1980 : First AI Winter
    1980 : Expert systems become popular
    1985 : Judea Pearl — Bayesian Networks
    1987-1993 : Second AI Winter
    1997 : IBM Deep Blue defeats Garry Kasparov
    2002 : Roomba — first AI home device
    2011 : Apple Siri launched
    2014 : Goodfellow — GANs introduced
    2016 : DeepMind AlphaGo defeats Lee Sedol
    2022 : ChatGPT launched
```

### Phase-wise summary (structure your 8-mark answer like this):

1. **Maturation of AI (1943–1952)** — foundational neuron models, Hebbian learning, Turing Test, first neural network (SNARC).
2. **Birth of AI (1952–1956)** — Samuel's self-learning checkers program, Logic Theorist, and the term "Artificial Intelligence" coined by John McCarthy at the **Dartmouth Conference (1956)**.
3. **The Golden Years (1956–1974)** — Perceptron, LISP, machine learning term coined, ELIZA (chatbot), Dendral (expert system), backpropagation, WABOT-1 (first humanoid robot).
4. **First AI Winter (1974–1980)** — funding and interest collapsed after the Lighthill Report criticized AI's lack of progress.
5. **AI Resurgence (1980–1987)** — rise of expert systems, parallel computers, first national AI conference.
6. **Second AI Winter (1987–1993)** — high costs and inefficiency of AI systems caused another decline.
7. **Emergence of Intelligent Agents (1993–2011)** — Deep Blue vs Kasparov, Roomba, Siri.
8. **Deep Learning, Big Data & AGI era (2011–present)** — GANs, AlphaGo, DALL-E, ChatGPT.

---

## 4. State of the Art

**Definition:** "State-of-the-art" refers to the newest, most advanced, and most up-to-date version of a technology, device, or theory at a given point in time.

**Key points for exam:**
- AI technologies have evolved gradually over decades, not suddenly.
- Today, state-of-the-art AI is embedded in daily life: hospitals, retail, security, education, agriculture.
- Machine–human communication is no longer limited to programmers — modern AI is accessible to everyone.
- Current state-of-the-art application areas: **text recognition, human detection, object detection, face recognition, emotion recognition, photo editing.**

---

## 5. Risks and Benefits of AI (very common 8-mark question — "Discuss risks and benefits of AI")

### Risks of AI
1. Job losses due to AI automation
2. Social manipulation through AI algorithms
3. Social surveillance with AI technology
4. Lack of data privacy
5. Bias in AI systems
6. Socioeconomic inequality
7. Weakening of ethics and goodwill
8. Autonomous weapons powered by AI
9. Financial crises from AI-driven algorithms
10. Loss of human influence/control
11. Uncontrollable self-aware AI

### Benefits of AI
1. High accuracy with fewer errors
2. High speed of operation
3. High reliability
4. Useful for risky/hazardous areas (e.g., bomb defusal, deep sea, space)
5. Acts as a digital assistant
6. Useful as a public utility
7. Enhanced security
8. Aid in research and data analysis

```mermaid
flowchart LR
    AI[Artificial Intelligence]
    AI --> R[Risks]
    AI --> B[Benefits]
    R --> R1[Job losses]
    R --> R2[Privacy loss]
    R --> R3[Bias & inequality]
    R --> R4[Autonomous weapons]
    B --> B1[High accuracy & speed]
    B --> B2[Useful in risky areas]
    B --> B3[Digital assistant]
    B --> B4[Aid in research]
```

---

## 6. Agents and Environment

**Definition:** An **agent** is anything that can **perceive** its environment through **sensors** and **act** upon that environment through **effectors/actuators**.

```mermaid
flowchart LR
    ENV[Environment] -- Percepts --> SEN[Sensors]
    SEN --> AGENT((Agent))
    AGENT --> ACT[Actuators/Effectors]
    ACT -- Actions --> ENV
```

### Examples of Agents (know all three for exam):
| Agent Type | Sensors | Effectors/Actuators |
|---|---|---|
| **Human agent** | Eyes, ears, nose, tongue, skin | Hands, legs, mouth, other body parts |
| **Robotic agent** | Cameras, infrared range finders | Motors, actuators |
| **Software agent** | Encoded bit strings (input data) | Encoded bit strings (program actions) |

---

## 7. Classification / Types of Agents (basic classification, different from Section 13 below)

Agents can be classified based on:
- **Reactive vs Proactive** — reactive agents respond to immediate stimuli; proactive agents plan ahead to achieve goals.
- **Fixed vs Dynamic environment** — fixed environments follow static rules; dynamic environments constantly change, requiring adaptation.
- **Single-agent vs Multi-agent systems** — multi-agent systems involve several agents coordinating/communicating to achieve a common goal (used in robotics, gaming, intelligent systems).

---

## 8. Agent Terminology (definition-based 8-mark question)

| Term | Meaning |
|---|---|
| **Performance Measure** | Criteria that determines how successful an agent is |
| **Behavior of Agent** | The action an agent performs after a given sequence of percepts |
| **Percept** | Agent's perceptual input at a given instant |
| **Percept Sequence** | Complete history of everything the agent has perceived so far |
| **Agent Function** | A mathematical mapping from percept sequence to an action, written as **f: P\* → A** |

---

## 9. Rationality of an Agent

**Definition:** Rationality means being reasonable, sensible, and exercising good judgment — concerned with performing the *expected right action* based on what has been perceived.

**Ideal Rational Agent:** An agent capable of performing expected actions to **maximize its performance measure**, based on:
1. Its percept sequence
2. Its built-in knowledge base

### Rationality depends on 4 factors:
1. The **performance measure** defining degree of success
2. The agent's **percept sequence** so far
3. The agent's **prior knowledge** of the environment
4. The **actions** the agent is capable of performing

> A rational agent always performs the **right action** — the one that makes it most successful given its percept sequence.

### PEAS Representation
The agent's problem is characterized using **PEAS**:
- **P** – Performance Measure
- **E** – Environment
- **A** – Actuators
- **S** – Sensors

### PEAS Examples (memorize at least 2 for exam)

| Agent | Performance Measure | Environment | Actuators | Sensors |
|---|---|---|---|---|
| **Medical Diagnosis** | Healthy patient, minimized cost | Patient, hospital, staff | Tests, treatments | Keyboard (symptom entry) |
| **Vacuum Cleaner** | Cleanliness, efficiency, battery life, security | Room, table, floor, carpet, obstacles | Wheels, brushes, vacuum extractor | Camera, dirt sensor, cliff sensor, bump sensor |
| **Part-picking Robot** | % of parts placed in correct bins | Conveyor belt, bins | Jointed arms, hand | Camera, joint angle sensors |

---

## 10. Properties/Features of Task Environments (Russell & Norvig — important 8-mark)

**Environment** = everything in the world surrounding the agent (not part of the agent itself); it's what the agent senses and acts upon.

| Property | Explanation |
|---|---|
| **Fully Observable vs Partially Observable** | Agent's sensors give access to complete state (fully) or only part of it (partially) |
| **Static vs Dynamic** | Environment doesn't change while agent deliberates (static) vs changes over time (dynamic) |
| **Discrete vs Continuous** | Finite, distinct states/actions (discrete) vs infinite range of states (continuous) |
| **Deterministic vs Stochastic** | Next state fully determined by current state + action (deterministic) vs involves randomness (stochastic) |
| **Single-agent vs Multi-agent** | One agent operating alone vs multiple agents interacting |
| **Episodic vs Sequential** | Each action independent of past (episodic) vs current action affects future decisions (sequential) |
| **Known vs Unknown** | Agent knows the rules/outcomes of the environment (known) vs must learn them (unknown) |
| **Accessible vs Inaccessible** | Agent can obtain complete, accurate, up-to-date environment info (accessible) vs cannot (inaccessible) |

---

## 11. Intelligent Agents

**Definition:** An intelligent agent is an **autonomous entity** that acts upon an environment using sensors and actuators to achieve goals, and may **learn** from the environment. *Example: a thermostat.*

### Four Rules of an AI Agent:
1. Must have the ability to **perceive** the environment.
2. Observations must be used to **make decisions**.
3. Decisions must result in an **action**.
4. The action must be a **rational action**.

### Structure of Intelligent Agents
> **Agent = Architecture + Agent Program**

- **Architecture** — the physical machinery the agent runs on
- **Agent Program** — implementation of the agent function; runs on the architecture to produce function *f*
- **Agent Function** — maps percepts to actions: **f : P\* → A**

```mermaid
flowchart TD
    A[Agent] --> B[Architecture<br/>machinery it runs on]
    A --> C[Agent Program<br/>implements agent function]
    C --> D["f: P* → A<br/>(percept sequence → action)"]
```

---

## 12. Typical Intelligent Agent Types (HIGH-WEIGHTAGE — expect a full 8-mark question, "Explain the five types of agents with diagrams")

### a) Simple Reflex Agents
- Choose actions based **only on the current percept**, ignoring percept history.
- Rational **only if** the environment is **fully observable**.
- Work using a **Condition-Action Rule**: if condition → then action.

```mermaid
flowchart LR
    ENV((Environment)) --> SEN[Sensors]
    SEN --> CR["Condition-Action Rules<br/>What action to do?"]
    CR --> ACT[Actuators]
    ACT --> ENV
```

### b) Model-Based Reflex Agents
- Maintain an **internal state** built from a **model of the world** — "how things happen in the world."
- Internal state represents unobserved aspects of the current state using percept history.
- Updating state needs knowledge of: (i) how the world evolves, (ii) how the agent's own actions affect the world.

```mermaid
flowchart LR
    ENV((Environment)) --> SEN[Sensors]
    SEN --> STATE["Internal State<br/>(model of the world)"]
    STATE --> CR[Condition-Action Rules]
    CR --> ACT[Actuators]
    ACT --> ENV
```

### c) Goal-Based Agents
- Choose actions in order to **achieve goals** — more flexible than reflex agents since decision-making knowledge is explicitly modeled and can be modified.
- **Goal** = description of desirable situations.

```mermaid
flowchart LR
    ENV((Environment)) --> SEN[Sensors]
    SEN --> STATE[Internal State]
    STATE --> GOAL["Goals<br/>What action achieves goal?"]
    GOAL --> ACT[Actuators]
    ACT --> ENV
```

### d) Utility-Based Agents
- Choose actions based on a **preference/utility** for each state, not just a binary goal.
- Needed when:
  - There are **conflicting goals** and only some can be achieved.
  - Goals have **uncertainty**, requiring weighing likelihood of success against importance.

```mermaid
flowchart LR
    ENV((Environment)) --> SEN[Sensors]
    SEN --> STATE[Internal State]
    STATE --> UTIL["Utility Function<br/>How happy will I be?"]
    UTIL --> ACT[Actuators]
    ACT --> ENV
```

### e) Learning Agents
- Can **learn from past experience**; starts with basic knowledge and adapts automatically.
- **Four components:**
  1. **Learning Element** — makes improvements by learning from environment
  2. **Critic** — gives feedback on performance vs a fixed standard
  3. **Performance Element** — selects external actions
  4. **Problem Generator** — suggests actions leading to new, informative experiences

```mermaid
flowchart TD
    ENV((Environment))
    ENV --> PE["Performance Element<br/>(selects action)"]
    PE --> ACT[Actuators]
    ACT --> ENV
    ENV --> CR[Critic]
    CR -- Feedback --> LE[Learning Element]
    LE -- Knowledge --> PE
    LE --> PG[Problem Generator]
    PG -- Suggests exploratory actions --> PE
```

### Quick comparison table (great for last-minute revision):

| Agent Type | Basis of Action | Key Feature |
|---|---|---|
| Simple Reflex | Current percept only | Condition-action rules |
| Model-Based Reflex | Internal state + model of world | Handles partial observability |
| Goal-Based | Goals | Flexible, plans towards a goal |
| Utility-Based | Utility/preference | Handles conflicting/uncertain goals |
| Learning | Past experience | Learns and adapts over time |

---

## 13. Problem Solving Approach to Typical AI Problems

Five-stage pipeline commonly used to solve AI problems (excellent for an 8-mark "explain the approach" question):

```mermaid
flowchart TD
    S1["1. Problem Definition & Analysis<br/>Outline problem, goals, constraints;<br/>break into sub-problems;<br/>identify data sources"]
    S2["2. Data Acquisition & Preprocessing<br/>Collect data; cleanse & transform;<br/>create suitable representations"]
    S3["3. Model Selection & Development<br/>Choose algorithm (classification/<br/>regression/clustering); train model;<br/>tune hyperparameters"]
    S4["4. Evaluation & Refinement<br/>Assess with metrics; iterate on model;<br/>deploy to production"]
    S5["5. Continuous Learning & Adaptation<br/>Monitor performance; retrain/update;<br/>ensure fairness, ethics, explainability"]

    S1 --> S2 --> S3 --> S4 --> S5
    S5 -. feedback loop .-> S3
```

### Explanation of each stage:
1. **Problem Definition and Analysis** — Clearly outline the problem, goals, and constraints; break the problem into smaller, manageable sub-problems; identify relevant data/information sources.
2. **Data Acquisition and Preprocessing** — Collect and gather necessary data; cleanse, transform, and prepare it for analysis; create suitable data representations (numerical, textual, visual).
3. **Model Selection and Development** — Choose appropriate algorithms/techniques based on problem type (classification, regression, clustering, etc.); design and train models; fine-tune hyperparameters for optimal performance.
4. **Evaluation and Refinement** — Assess model performance using relevant metrics; identify areas for improvement and iterate; deploy the model into a production environment.
5. **Continuous Learning and Adaptation** — Monitor model performance over time; retrain/update the model to adapt to changing conditions; ensure fairness, ethics, and explainability.

---

## Quick Revision Checklist (before exam)

- [ ] Define AI in one line
- [ ] List and explain all 8 foundations of AI
- [ ] Draw the AI history timeline with at least 6 milestones
- [ ] Name the two AI Winters and their approximate years
- [ ] Explain "state of the art" in AI
- [ ] List 5 risks and 5 benefits of AI
- [ ] Define agent, and give sensor/actuator examples for human/robotic/software agents
- [ ] Define all 5 agent terminology terms
- [ ] Explain rationality and the 4 factors it depends on
- [ ] Write PEAS for at least 2 agents (vacuum cleaner, medical diagnosis)
- [ ] List all 8 properties of task environments with one-line meaning
- [ ] Draw and explain all 5 agent types (Simple Reflex, Model-Based Reflex, Goal-Based, Utility-Based, Learning)
- [ ] Draw and explain the 5-stage problem-solving pipeline for AI
